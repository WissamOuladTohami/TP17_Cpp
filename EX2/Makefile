all: demo

demo: Point.o Segment.o Triangle.o main.o
	g++ $^ -o demo

%.o: src/%.cpp include/%.h
	g++ -Iinclude -c $<

main.o: main.cpp
	g++ -Iinclude -c main.cpp

clean:
	rm -f *.o demo
