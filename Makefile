CXX = g++
CXXFLAGS = -std=c++17 -Wall

all: programa

programa: main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o programa

clean:
	rm -f programa programa.exe
