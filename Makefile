CC = gcc
CFLAGS = -Wall -Wextra -O2
INC = 
LIBS = 

BIN = ./bin
TARGET = $(BIN)/main
SOURCES = ./src/*.c

# Default rule
all: $(TARGET)

# Rule to compile all C files directly into the bin folder
$(TARGET): $(SOURCES) | $(BIN)
	$(CC) $(INC) $(SOURCES) $(CFLAGS) -o $(TARGET) $(LIBS)

# Rule to create the bin folder if it does not exist
$(BIN):
	mkdir -p $(BIN)

clean:
	rm -rf $(BIN)

run: $(TARGET)
	cd  $(BIN) && valgrind ./main

.PHONY: all clean