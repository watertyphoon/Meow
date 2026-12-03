#pragma once
#include "poker.h"
#include "ascii.h"
#include <map>

class Player {
	private:
		Cat sprite;
		std::vector<Card> hand;
		int tuna;//this is the in game currency
	public:
		Player();
		Player(std::string name, std::vector<Card> new_hand, int new_tuna);
		std::vector<int> evaluate_hand(std::vector<Card> cards);
		std::vector<int> best_hand(std::vector<Card>& cards, int curr, std::map<int,std::vector<int>>& memo);
		std::vector<Card> get_hand();
		void add_card_to_hand(Card new_card);
		int get_tuna();
		void set_tuna(int new_tuna);
		void print_hand(int y, int x);
		std::vector<int> get_best_hand(std::vector<Card> dealer);
};
