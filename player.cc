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
std::vector<Card> Player::get_hand() {
	return hand;
}
void Player::add_card_to_hand(Card new_card) {
	hand.push_back(new_card);
}
int Player::get_tuna() {
	return tuna;
}
void Player::set_tuna(int new_tuna) {
	tuna = new_tuna;
}
void Player::print_hand() {
	for(int i = 0; i < hand.size(); i++) {
		hand.at(i).print_card();
	}
}
