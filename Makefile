
CC = gcc
CFLAGS = -Wall -Wextra -std=c11

SRC ?= src/hello_world.c
TARGET = $(basename $(notdir $(SRC)))

all: $(TARGET).exe

$(TARGET).exe: $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET).exe

clean:
	rm -f *.exe *.o *.out

.PHONY: all clean
