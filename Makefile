CC=gcc
FLAGS=-Wall -Werror
run: 
	$(CC) $(FLAGS) src/main.c
	./a.out