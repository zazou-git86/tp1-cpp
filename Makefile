CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include


.PHONY : all clean 

all: tp1

tp1 : obj/main.o
	$(CXX) $^ -o $@
	
obj/main.o : src/main.cpp

obj/%.o : src/main.cpp include/TP1.h
		$(CXX) $(CXXFLAGS) -c $< -o $@

clean : 
		rm -f tp1 obj/*.o




