CXX = g++
CXXFLAGS = -std=c++17 -Wall
SRCS = main.cpp Book.cpp Member.cpp Librarian.cpp Shelf.cpp Library.cpp Transaction.cpp
OBJS = $(SRCS:.cpp=.o)
TARGET = library
all: $(TARGET)
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS) $(TARGET)
