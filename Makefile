```make
CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11
TARGET = calculator
SRC = src/main.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean