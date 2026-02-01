all: tests

tests: tests.cpp rectangle.cpp
	g++ -std=c++11 tests.cpp rectangle.cpp -o tests


test: tests
	./tests "$(try)"
	
clean:
	rm -f tests