CC=gcc
CFLAGS=-Wall -Iinclude

SRC=src/main.c src/process.c
OBJ=$(SRC:.c=.o)

TARGET=bin/program

all: $(TARGET)

$(TARGET): $(OBJ)
	mkdir -p bin
	$(CC) $(OBJ) -o $(TARGET)

clean:
	rm -f src/*.o $(TARGET)
