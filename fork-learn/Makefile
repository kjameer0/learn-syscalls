DIR_INC=include
DIR_LIB=lib
DIR_OBJ=obj
DIR_TEST=test
# compiler
CC := gcc
CFLAGS := -Wall -Wextra -I/opt/homebrew/include -g
LDFLAGS := -L/opt/homebrew/lib -lcmocka
SOURCES := $(wildcard $(DIR_LIB)/*.c)
TESTS := $(wildcard $(DIR_TEST)/*.c)
# use SOURCES as input
# create a new list OBJECTS that replaces lib/ with
# /obj. DIR_LIB is used twice to match all files
# in /lib with a .c extension
OBJECTS := $(patsubst $(DIR_LIB)/%.c,$(DIR_OBJ)/%.o,$(SOURCES))# Target executable (default, can be overridden)
TARGET ?= watch_changes
lib: $(OBJECTS)

$(DIR_OBJ)/%.o: $(DIR_LIB)/%.c $(DIR_INC)/%.h
	$(CC) $(CFLAGS) $(LDFLAGS) -c -o $@ $<
# build target -> objs -> lib

test: $(TESTS) lib
.PHONY: build-lib-test
build-lib-test: lib
# gcc -Wall -Wextra -g   -I/opt/homebrew/include   test/test_run_commands.c obj/run_commands.o   -L/opt/homebrew/lib -lcmocka   -o test/test_run_commands
	$(CC) $(CFLAGS) $(LDFLAGS) test/test_run_commands.c obj/run_commands.o -o $(DIR_TEST)/test_run_commands

$(TARGET): lib
	$(CC) $(CFLAGS) $(LDFLAGS) $(TARGET).c $(OBJECTS) -o $(TARGET)

.PHONY:clean
clean:
	rm obj/*
