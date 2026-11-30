#include "player.h"

Player::Player() {
	Card Temp;
	hand.push_back(Temp);
	tuna = -1;
}
Player::Player(std::vector<Card> new_hand, int new_tuna) {
	hand = new_hand;
	tuna = new_tuna;
}
