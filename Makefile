# Compiler settings
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++11 -g

# Project name
TARGET = rpg_engine

# Find all source files (assuming main.cpp is your entry point)
SOURCES = main.cpp
OBJECTS = $(SOURCES:.cpp=.o)

# Default rule when you type 'make'
all: $(TARGET)

# Linking the executable (Sanitizer flag must be present during linking)
$(TARGET): $(OBJECTS)
	@echo "Linking $(TARGET)..."
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)
	@echo "Build complete! Run with ./$(TARGET)"

# Compiling source files to object files
%.o: %.cpp
	@echo "Compiling $<..."
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean rule to remove compiled files
clean:
	@echo "Cleaning up..."
	rm -f $(OBJECTS) $(TARGET)

# Run rule for convenience
run: all
	./$(TARGET)