#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <string.h>
#include <sys/wait.h>
#include <errno.h>
#include <time.h>
#define MAX_HISTORY 100

#define MAX_ARGS 10

typedef struct {
    char cmd[256];
    time_t end;
    pid_t pid;
    time_t start;
} CommandHistory;


CommandHistory history[MAX_HISTORY];
int history_count = 0;

void run_command(char *args[]);
void save_history(const char *cmd, pid_t pid, time_t start, time_t end);
void handle_sigint(int sig);
void run_pipe(char *left[], char *right[]);

int main() {
    char *line = NULL;
    size_t len = 0;
    ssize_t nread;

    signal(SIGINT, handle_sigint);

    while (1) {
        printf("iiitd@possum:~$ ");
         fflush(stdout);

        nread = getline(&line, &len, stdin);
         if(nread== -1){
             if(feof(stdin)) {
                printf("\nExiting shell.\n");
                 break;
            } else {
                perror("getline failed");
                continue;
            }
        }


        line[nread - 1] = '\0';  
        if(strlen(line) == 0) continue;

        if(strcmp(line, "exit") == 0){
            printf("Exiting shell.\n");
             break;              
        }
        
        if(strcmp(line, "history") == 0) {
            for (int i = 0; i < history_count; i++) {
                printf("%d: %s\n", i + 1, history[i].cmd);
            }
            continue;
        }
        if(strncmp(line, "echo ", 5) == 0){
            printf("%s\n", line + 5);
             continue;
        }
        time_t now = time(NULL);



        if(history_count < MAX_HISTORY){

            strncpy(history[history_count].cmd, line, 255);
            history[history_count].cmd[255] = '\0';
             history[history_count].start = now;
            history[history_count].end = now;
            history_count++;
        }
        char *pipe_pos = strchr(line, '|');
        if(pipe_pos) {
            *pipe_pos = '\0';
            char *cmd1_str = line;
             char *cmd2_str = pipe_pos + 1;
            char *args1[MAX_ARGS], *args2[MAX_ARGS];
            int i = 0;

             char *tok = strtok(cmd1_str, " ");
             while (tok && i < MAX_ARGS - 1) {
                args1[i++] = tok;
                tok = strtok(NULL, " ");
            }
            args1[i] = NULL;
            i = 0;
             tok = strtok(cmd2_str, " ");
            while (tok && i < MAX_ARGS - 1) {
                args2[i++] = tok;
                tok = strtok(NULL, " ");
            }
            args2[i] = NULL;
    
            run_pipe(args1, args2);
        }else{

            char *tok = strtok(line," ");
            char *args[MAX_ARGS];
            int i = 0;
            while (tok && i < MAX_ARGS - 1) {
                args[i++]=tok;             
                tok = strtok(NULL," ");
            }
            args[i] = NULL;

            if (args[0]) run_command(args);
        }
    }



    free(line);
    return 0;
}

 void handle_sigint(int sig) {
     printf("\n--- Shell terminated (SIGINT) ---\n");
    for (int i = 0; i < history_count; i++) {
        double duration = difftime(history[i].end, history[i].start);
         printf("Command: %s\n", history[i].cmd);                
         printf("PID: %d\n", history[i].pid);
          printf("Start: %s", ctime(&history[i].start));

        printf("Duration: %.2f sec\n\n", duration);
    }
    exit(0);
}

void save_history(const char *cmd, pid_t pid, time_t start, time_t end) {
    if (history_count < MAX_HISTORY) {
        strncpy(history[history_count].cmd, cmd, 255);
        history[history_count].cmd[255] ='\0';
        history[history_count].pid = pid;
        history[history_count].start = start;
        history[history_count].end = end;
        history_count++;
    }
}

void run_command(char *args[]) {
    int status;
    pid_t child;
    time_t start = time(NULL);
    child = fork();
    
    if(child < 0) {

        perror("fork failed");
        return;
    }
    if(child== 0){
        execvp(args[0], args);
        fprintf(stderr, "%s: command not found\n",args[0]);
        exit(1);
    }else {
        waitpid(child, &status, 0);
        if(history_count > 0) {
            history[history_count-1].pid= child;
            history[history_count-1].start= start;
            history[history_count-1].end= time(NULL);
        }
    }
}

void run_pipe(char *left[],char *right[]) {
    int fds[2];
    if(pipe(fds)== -1) {
        perror("pipe failed");
        return;
    }

    pid_t p1 = fork();
    if(p1 == 0) { 
        dup2(fds[1], STDOUT_FILENO);
        close(fds[0]);
        close(fds[1]);
        execvp(left[0], left);
        fprintf(stderr,"%s: command not found\n",left[0]);
        exit(1);
    }

    pid_t p2 = fork();
    if (p2 == 0) {
        dup2(fds[0], STDIN_FILENO);
        close(fds[1]);
        close(fds[0]);
        execvp(right[0], right);
        fprintf(stderr,"%s: command not found\n",right[0]);
        exit(1);
    }
    close(fds[0]);
    close(fds[1]);
    waitpid(p1, NULL, 0);
    waitpid(p2, NULL, 0);
}
