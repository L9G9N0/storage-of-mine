#include "loader.h"

Elf32_Ehdr *ehdr;
Elf32_Phdr *phdr;
int fd;

void loader_cleanup() {
  
  free(ehdr);
  free(phdr);
  if (fd>=0)
  {
    close(fd);
    fd=-1;
  }
  }

void load_and_run_elf(char** exe) {
    fd = open(exe[0], O_RDONLY);
    if(fd < 0) { 
      perror("open"); 
      exit(1);
     }

    ehdr = malloc(sizeof(Elf32_Ehdr));
    if (!ehdr) {
      perror("Memory allocate ehdr");
      exit(1);
    }
    // Reads its ELF and program headers manually 
    if(read(fd, ehdr, sizeof(Elf32_Ehdr)) != sizeof(Elf32_Ehdr)){
      perror("Reading error in ehdr");
      exit(1);
    }
    if (!(ehdr->e_ident[0] == 0x7f && ehdr->e_ident[1] == 'E' &&
          ehdr->e_ident[2] == 'L' && ehdr->e_ident[3] == 'F')) {
        fprintf(stderr, "Not a valid ELF file\n");
        exit(1);
    }
    phdr = malloc(ehdr->e_phnum * sizeof(Elf32_Phdr));
    if (!phdr)
    {
      perror("Memory allocate phdr"); 
      exit(1);
    }
    
    if (lseek(fd, ehdr->e_phoff, SEEK_SET)<0) {
      perror("lseek phoff");
      exit(1);
    }
    if(read(fd, phdr, ehdr->e_phnum * sizeof(Elf32_Phdr))!= ehdr->e_phnum * sizeof(Elf32_Phdr)){
      perror("Reading error in phdr");
      exit(1);
    };
// Maps PT_LOAD segments into memory with mmap

    for(int i = 0; i < ehdr->e_phnum; i++) {
        if(phdr[i].p_type == PT_LOAD) {
            void* seg = mmap((void*)phdr[i].p_vaddr, phdr[i].p_memsz,
                             PROT_READ|PROT_WRITE|PROT_EXEC,
                             MAP_PRIVATE|MAP_ANONYMOUS,0, 0);
            if (seg==MAP_FAILED)
            {
              perror("mmap error");
              exit(1);
            }
            
            if (lseek(fd, phdr[i].p_offset, SEEK_SET) < 0) {
                perror("lseek segment");
                exit(1);
            }
            if (read(fd, seg, phdr[i].p_filesz) != phdr[i].p_filesz) {
                perror("read segment");
                exit(1);
              }
            memset((char*)seg + phdr[i].p_filesz, 0,
                   phdr[i].p_memsz - phdr[i].p_filesz);
        }
    }
    if (!ehdr->e_entry) {
        fprintf(stderr, "Invalid entry point\n");
        exit(1);
    }
// Jumps to the ELF entry point 

    int (*entry)() = (int(*)())ehdr->e_entry;
    int result = entry();
// Prints the return value from _start
    printf("_start return value = %d\n", result);
}

int main(int argc, char** argv) {
    if(argc != 2) {
        printf("Usage: %s <ELF Executable>\n", argv[0]);
        exit(1);
    }
    load_and_run_elf(&argv[1]);
    loader_cleanup();
    return 0;
}
