CXX = g++
CXXFLAGS = -std=c++11 -Wall -I/usr/include/irrlicht
LDFLAGS = -lIrrlicht
EXECUTABLE = game

all: $(EXECUTABLE)

$(EXECUTABLE): main.o
	$(CXX) $(CXXFLAGS) -o $(EXECUTABLE) main.o $(LDFLAGS)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f *.o $(EXECUTABLE)
