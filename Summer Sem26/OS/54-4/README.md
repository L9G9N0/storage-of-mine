CC = gcc
CFLAGS = -Wall -g

all: simpleshell simplescheduler job

simpleshell: simpleshell.c
	$(CC) $(CFLAGS) -o simpleshell simpleshell.c

simplescheduler: simplescheduler.c
	$(CC) $(CFLAGS) -o simplescheduler simplescheduler.c

job: job.c
	$(CC) $(CFLAGS) -o job job.c

clean:
	rm -f simpleshell simplescheduler job
for macos clang 
clang -Wall -g -o simpleshell simpleshell.c
clang -Wall -g -o simplescheduler simplescheduler.c
clang -Wall -g -o job job.c
