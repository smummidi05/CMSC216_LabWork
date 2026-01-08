CC = gcc

# NOTICE -pedantic-errors not included
# CFLAGS does not include -pedantic-errors as a file that is
# included by <sys/wait.h> does not compile with this flag

CFLAGS= -ansi -Wall -g -O0 -Wwrite-strings -Wshadow -fstack-protector-all -pedantic-errors 
PROGS = wait_intro wait_status environ evens exec_evens exec_evens_arg \
	execve1 execle2 execlp3 execvp4 sleeper reaping_for_shell \
	wait_reap_deterministic wait_reap_non_deterministic values_status_zero 

all: $(PROGS)

clean: 
	rm -f a.out *.o $(PROGS)
