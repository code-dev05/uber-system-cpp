# Compiler and flags
CXX := g++
CXXFLAGS := -g -I include -Wall -Wextra -std=c++17

# Project structure
SRC_DIR := src
OBJ_DIR := build
TARGET := main

# Find all .cpp files in src/ + main.cpp
SRCS := $(wildcard $(SRC_DIR)/*.cpp) main.cpp
# Replace .cpp with .o and put in build/ directory
OBJS := $(patsubst %.cpp,$(OBJ_DIR)/%.o,$(SRCS))

# Default rule
all: $(TARGET)

# Link all object files into final executable
$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $@

# Compile .cpp -> .o
$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Make sure build/ exists
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)/$(SRC_DIR)

# Clean build artifacts
clean:
	rm -rf $(OBJ_DIR) $(TARGET)

.PHONY: all clean
