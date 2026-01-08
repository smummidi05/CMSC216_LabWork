CC = gcc
CFLAGS =  -ansi -Wall -g -O0 -Wwrite-strings -Wshadow -pedantic-errors \
-fstack-protector-all 

.PHONY: clean all

PROGS = main

all: $(PROGS)

main: main.o secret.o 
	$(CC) -o main main.o secret.o

main.o: main.c secret.h
	$(CC) $(CFLAGS) -c main.c

secret.o: secret.c secret.h secret-implementation.h  
	$(CC) $(CFLAGS) -c secret.c

clean:
	@echo "Cleaning my system"
	@rm -f *.o $(PROGS) a.out

