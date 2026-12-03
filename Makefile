a.out: main.o poker.o player.o game.o ascii.o bridges.o
	g++ main.o poker.o player.o game.o ascii.o bridges.o
main.o: main.cc game.h 
	g++ -c main.cc
poker.o: poker.cc poker.h
	g++ -c poker.cc
player.o: player.cc poker.h ascii.h
	g++ -c player.cc
game.o: game.cc game.h player.h bridges.h
	g++ -c game.cc
ascii.o: ascii.h ascii.cc
	g++ -c ascii.cc
clean:
	rm -f *.o a.out core_
