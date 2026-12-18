CC=gcc
FLAGS=-Wall -Werror
INCLUDE_FOLDER=./include/
SRC_FOLDER=./src/
TEST_FOLDER=./tests/
BIN_FOLDER=./bin/

entry:
	$(CC) -c $(FLAGS) $(SRC_FOLDER)entry.c -o $(BIN_FOLDER)entry.o

linkedlist:
	$(CC) -c $(FLAGS) $(SRC_FOLDER)linkedlist.c -o $(BIN_FOLDER)linkedlist.o

clean:
	rm -rf *.o
	rm -rf *.out
	rm -rf $(TEST_FOLDER)*.out

# Tests
entry_test: entry
	$(CC) $(FLAGS) $(BIN_FOLDER)entry.o $(TEST_FOLDER)entry_tests.c -o $(TEST_FOLDER)entry_test.out
	$(TEST_FOLDER)entry_test.out
	make clean