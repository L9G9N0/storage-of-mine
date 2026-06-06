CXX = g++
CXXFLAGS = -std=c++11 -pthread -O2

all: matrix vector

matrix: matrix.cpp simple-multithreader.h
	$(CXX) $(CXXFLAGS) -o matrix matrix.cpp

vector: vector.cpp simple-multithreader.h
	$(CXX) $(CXXFLAGS) -o vector vector.cpp

clean:
	rm -f matrix vector

.PHONY: all clean