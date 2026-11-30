a.out: main.o poker.o
	g++ main.o poker.o
main.o: main.cc poker.h
	g++ -c main.cc
poker.o: poker.cc poker.h
	g++ -c poker.cc
clean:
	rm -f *.o a.out core_
