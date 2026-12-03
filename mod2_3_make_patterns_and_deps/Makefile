CXX      := g++
CXXFLAGS := -Iinclude -Wall -Wextra -std=c++17
DEPFLAGS := -MMD -MP

TARGET   := build/app
SRCS     := $(wildcard src/*.cpp)
OBJS     := $(patsubst src/%.cpp, build/%.o, $(SRCS))
DEPS     := $(patsubst %.o, %.d, $(OBJS))

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJS)
	@mkdir -p $(dir $@)
	$(CXX) $^ -o $@

build/%.o: src/%.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf build

-include $(DEPS)