CXX := g++
CXXFLAGS := -Iinclude -Wall -Wextra -std=c++17
TARGET := app
OBJS := main.o calc.o

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $^ -o $@

main.o: src/main.cpp include/calc.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

calc.o: src/calc.cpp include/calc.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)