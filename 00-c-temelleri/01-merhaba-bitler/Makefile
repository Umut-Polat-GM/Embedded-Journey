CC      := gcc
CFLAGS  := -Wall -Wextra -std=c11 -g
TARGET  := bin/merhaba
SRC     := merhaba.c

all: $(TARGET)

$(TARGET): $(SRC)
	@mkdir -p bin
	$(CC) $(CFLAGS) -o $@ $^

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf bin

.PHONY: all run clean
