CC=gcc
CFLAGS=-std=c11 -Wall -Werror -Wextra

TARGET=problem_hwf

all: $(TARGET)
$(TARGET): problem_hwf.c
	$(CC) $(CFLAGS) $^ -o $@

test: all
	bash runtests.sh

clean:
	rm $(TARGET)

rebuild: clean all

.PHONY: all clean rebuild test
