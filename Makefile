a.out: main.o poker.o player.o game.o
	g++ main.o poker.o player.o game.o
main.o: main.cc game.h
	g++ -c main.cc
poker.o: poker.cc poker.h
	g++ -c poker.cc
player.o: player.cc poker.h
	g++ -c player.cc
game.o: game.cc game.h player.h
	g++ -c game.cc
clean:
	rm -f *.o a.out core_
