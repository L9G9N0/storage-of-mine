all: signal basic shm shm_sem

signal: signal.c
	gcc -o signal signal.c

basic: basic.c
	gcc -o basic basic.c

shm: shm.c
	gcc -o shm shm.c

shm_sem: shm_sem.c
	gcc -o shm_sem shm_sem.c

run_signal: signal
	@clear
	@echo "\n"
	./signal
	@echo "\n"

run_shm: basic shm shm_sem
	@echo "\n"
	./basic
	@echo "\n"
	./shm
	@echo "\n"
	./shm_sem
	@echo "\n"

clean:
	rm -f signal
	rm -f basic
	rm -f shm
	rm -f shm_sem

ipc@shm: run_shm clean
	@echo "\ncompiled -> run -> cleaned binaries\n"

ipc@signal: run_signal clean
	@echo "\ncompiled -> run -> cleaned binaries\n"
