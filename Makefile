CXX = g++
CXXFLAGS = -std=c++17

SRC = main.cpp lab5A.cpp lab5B.cpp
TARGET = slm

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)