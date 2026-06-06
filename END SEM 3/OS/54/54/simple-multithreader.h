#include <iostream>
#include <list>
#include <functional>
#include <stdlib.h>
#include <cstring>
#include <pthread.h>
#include <chrono>
//make struct for thread 
typedef struct {
    int start;
    int end;
    std::function<void(int)>* lambda_ptr;
} ThreadArgs1D;

typedef struct {
    int start_i;
    int end_i;
    int low2;
    int high2;
    std::function<void(int, int)>* lambda_ptr;
} ThreadArgs2D;

void* worker_1d(void* arg) {
    ThreadArgs1D* args = (ThreadArgs1D*)arg;
    for(int i = args->start; i < args->end; i++) {
        (*(args->lambda_ptr))(i);
    }
    delete args;
    return NULL;
}

void* worker_2d(void* arg) {
    ThreadArgs2D* args = (ThreadArgs2D*)arg;
    for(int i = args->start_i; i < args->end_i; i++) {
        for(int j = args->low2; j < args->high2; j++) {
            (*(args->lambda_ptr))(i, j);
        }
    }
    delete args;
    return NULL;
}
//parallel work
void parallel_execute(int low, int high, int numThreads,std::function<void(int)>* lambda, int is_2d, int low2, int high2,std::function<void(int, int)>* lambda_2d) {
    
    auto start_time = std::chrono::high_resolution_clock::now();

    if(numThreads <= 0) {
        std::cerr << "Error: numThreads must be >= 1" << std::endl;
        exit(-1);
    }
    if(low >= high) return; 

    int total_elements = high - low;

    //single thread case
    if (numThreads == 1) {
        if(is_2d) {
            for(int i = low; i < high; i++) {
                for(int j = low2; j < high2; j++) {
                    (*(lambda_2d))(i, j);
                }
            }
        } else {
            for(int i = low; i < high; i++) {
                (*(lambda))(i);
            }
        }
    } 
    //Multi thread case(N-1 workers + main thread)
    else {
        int num_workers = numThreads - 1;
        pthread_t* threads = new pthread_t[num_workers];

        int chunk_size = total_elements / numThreads;
        int remainder = total_elements % numThreads;
        int current_start = low;

        //create worker threads
        for(int i = 0; i < num_workers; i++) {
            int my_chunk = chunk_size + (i < remainder ? 1 : 0);
            int my_end = current_start + my_chunk;

            if(is_2d) {
                ThreadArgs2D* args = new ThreadArgs2D;
                args->start_i = current_start;
                args->end_i = my_end;
                args->low2 = low2;
                args->high2 = high2;
                args->lambda_ptr = lambda_2d;
                if(pthread_create(&threads[i], NULL, worker_2d, args) != 0) exit(-1);
            } else {
                ThreadArgs1D* args = new ThreadArgs1D;
                args->start = current_start;
                args->end = my_end;
                args->lambda_ptr = lambda;
                if(pthread_create(&threads[i], NULL, worker_1d, args) != 0) exit(-1);
            }
            current_start = my_end;
        }

        //main thread executes the last chunk
        {
            int my_chunk = chunk_size + (num_workers < remainder ? 1 : 0);
            int my_end = current_start + my_chunk;
            
            if(my_chunk > 0) {
                if(is_2d) {
                    for(int i = current_start; i < my_end; i++) {
                        for(int j = low2; j < high2; j++) {
                            (*(lambda_2d))(i, j);
                        }
                    }
                } else {
                    for(int i = current_start; i < my_end; i++) {
                        (*(lambda))(i);
                    }
                }
            }
        }

        //Wait for Workers
        for(int i = 0; i < num_workers; i++) {
            pthread_join(threads[i], NULL);
        }

        delete[] threads;
    }

    auto end_time = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> elapsed = end_time - start_time;
    std::cout << "Total execution time: " << elapsed.count() << " s" << std::endl;
}
void parallel_for(int low, int high, std::function<void(int)> &&lambda, int numThreads) {
    parallel_execute(low, high, numThreads, &lambda, 0, 0, 0, NULL);
}

void parallel_for(int low1, int high1, int low2, int high2, 
                  std::function<void(int, int)> &&lambda, int numThreads) {
    parallel_execute(low1, high1, numThreads, NULL, 1, low2, high2, &lambda);
}
int user_main(int argc, char **argv);

/* Demonstration on how to pass lambda as parameter.
 * "&&" means r-value reference. You may read about it online.
 */
void demonstration(std::function<void()> && lambda) {
  lambda();
}

int main(int argc, char **argv) {
  /* * Declaration of a sample C++ lambda function
   * that captures variable 'x' by value and 'y'
   * by reference. Global variables are by default
   * captured by reference and are not to be supplied
   * in the capture list. Only local variables must be 
   * explicity captured if they are used inside lambda.
   */
  int x=5,y=1;
  // Declaring a lambda expression that accepts void type parameter
  auto /*name*/ lambda1 = /*capture list*/[/*by value*/ x, /*by reference*/ &y](void) {
    /* Any changes to 'x' will throw compilation error as x is captured by value */
    y = 5;
    std::cout<<"====== Welcome to Assignment-"<<y<<" of the CSE231(A) ======\n";
    /* you can have any number of statements inside this lambda body */
  };
  // Executing the lambda function
  demonstration(lambda1); // the value of x is still 5, but the value of y is now 5

  int rc = user_main(argc, argv);
 
  auto /*name*/ lambda2 = [/*nothing captured*/]() {
    std::cout<<"====== Hope you enjoyed CSE231(A) ======\n";
    /* you can have any number of statements inside this lambda body */
  };
  demonstration(lambda2);
  return rc;
}

#define main user_main