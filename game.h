#pragma once
#include "player.h"
#include "poker.h"

class Game {
	private:
		int turn_count{};
		std::vector<Card> cards_dealt{};
	public:
		std::string hand_calc(std::vector<Card> hand);
		void run();
};

