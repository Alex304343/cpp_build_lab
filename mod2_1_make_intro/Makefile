app: main.o calc.o
	g++ main.o calc.o -o app

main.o: src/main.cpp include/calc.hpp
	g++ -Iinclude -c src/main.cpp -o main.o

calc.o: src/calc.cpp include/calc.hpp
	g++ -Iinclude -c src/calc.cpp -o calc.o