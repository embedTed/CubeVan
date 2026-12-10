# Compiler
CC = gcc

# Compiler flags
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -g

# Source and output
SOURCE = firmware/main.c
TARGET = mission_control

# Default build target 
all: $(TARGET)

# Compile the program
$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

# run
run: $(TARGET)
	./$(TARGET)

# Remove compiled files
clean: rm -f $(TARGET)

.PHONY: all run clean
