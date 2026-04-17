CXX = g++
CXXFLAGS = -std=c++11 -Wall -pthread
TARGET = naval.exe
SRCS = main.cpp ship.cpp game.cpp game_render.cpp game_animations.cpp game_ai.cpp game_board.cpp game_turn.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del /Q $(OBJS) $(TARGET)
