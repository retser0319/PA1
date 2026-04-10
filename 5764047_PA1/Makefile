CXX = g++
CXXFLAGS = -std=c++17 -O2

SRC = src/main.cpp \
      src/quick_sort.cpp \
      src/merge_sort.cpp \
      src/heap_sort.cpp \
      src/counting_sort.cpp \
      src/radix_sort.cpp \
      src/input_gen.cpp

TARGET = sort_benchmark

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)