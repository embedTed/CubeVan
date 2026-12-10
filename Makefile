# Compiler
CC = gcc

# Compiler flags
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -g

# Header file directory
CPPFLAGS = -I firmware/include

# Source and output
SOURCES = firmware/main.c firmware/src/telemetry.c
# Outpute executable
TARGET = build/mission_control

# Default build target 
all: $(TARGET)

# Compile the program
$(TARGET): $(SOURCES)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SOURCES) -o $(TARGET)

# run
run: $(TARGET)
	./$(TARGET)

# Remove compiled files
clean: rm -rf build

.PHONY: all run clean
