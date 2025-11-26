CXX = g++
CXXFLAGS = -Wall -std=c++17
TARGET = attendance
SRC = attendance_fault_demo.cpp

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)
