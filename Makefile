CXX = g++
CXXFLAGS = -std=c++17 -O3 -Wall

SRCS = main.cpp funkcijos.cpp studentas.cpp
OBJS = $(SRCS:.cpp=.o)
TARGET = programa.exe
TEST_TARGET = testai.exe

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

test: testai.cpp studentas.cpp studentas.h zmogus.h
	$(CXX) $(CXXFLAGS) -o $(TEST_TARGET) testai.cpp studentas.cpp
	./$(TEST_TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
ifeq ($(OS),Windows_NT)
	-del /f /q $(OBJS) $(TARGET) $(TEST_TARGET) 2>nul
else
	rm -f $(OBJS) $(TARGET) $(TEST_TARGET)
endif