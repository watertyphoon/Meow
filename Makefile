a.out: main.o poker.o ascii.o
	g++ main.o poker.o ascii.o
main.o: main.cc poker.h ascii.h
	g++ -c main.cc
poker.o: poker.cc poker.h
	g++ -c poker.cc
ascii.o: ascii.cc ascii.h
	g++ -c ascii.cc
clean:
	rm -f *.o a.out core_
