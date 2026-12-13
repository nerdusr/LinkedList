CC=gcc
FLAGS=-Wall -Werror
INCLUDE_FOLDER=./include
SRC_FOLDER=./src

main: entry linkedlist
	$(CC) $(FLAGS) entry.o linkedlist.o src/main.c
	./a.out

entry:
	$(CC) -c $(FLAGS) $(SRC_FOLDER)/entry.c -o entry.o

linkedlist:
	$(CC) -c $(FLAGS) $(SRC_FOLDER)/linkedlist.c -o linkedlist.o

ee:
	$(CC) $(FLAGS) $(SRC_FOLDER)/entry.c -o entry
	./entry


clean:
	rm -rf *.o
	rm -rf *.out