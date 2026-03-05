CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -I./include
TARGET = calculator
SRC_DIR = src
OBJ_DIR = obj

SRCS = $(SRC_DIR)/main.cpp $(SRC_DIR)/Calculator.cpp
OBJS = $(OBJ_DIR)/main.o $(OBJ_DIR)/Calculator.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR) $(TARGET)

run: $(TARGET)
	./$(TARGET)

debug: CXXFLAGS += -g
debug: $(TARGET)

.PHONY: all clean run debug