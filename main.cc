#include "/public/read.h" // IWYU pragma: keep
#include <vector>         // IWYU pragma: keep
#include "poker.h"
#include "ascii.h"
#include "game.h"
using namespace std;

int main() {
	vector<Card> hand;
	Card card("SPADES", 10);
	hand.push_back(card);
	Card card1("CLUBS", 13);
	hand.push_back(card1);
	Card card2("HEARTS", 6);
	hand.push_back(card2);
	Player dummy(hand, 67);
	dummy.print_hand();
	//card.print_card();
}
