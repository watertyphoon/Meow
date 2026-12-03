#pragma once
#include "poker.h"

class Player {
	private:
		std::vector<Card> hand;
		int tuna;//this is the in game currency
	public:
		Player();
		Player(std::vector<Card> new_hand, int new_tuna);
		std::vector<Card> get_hand();
		void add_card_to_hand(Card new_card);
		int get_tuna();
		void set_tuna(int new_tuna);
		void print_hand();
};
