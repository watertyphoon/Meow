#include "player.h"

Player::Player() {
	Card Temp;
	hand.push_back(Temp);
	tuna = -1;
}
Player::Player(std::string name, std::vector<Card> new_hand, int new_tuna) {
	sprite.set_name(name);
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
void Player::print_hand(int y, int x) {
	for(int i = 0; i < hand.size(); i++) {
		hand.at(i).print_card(y,x);
		x += 12;
		//movecursor(y+10, x+40);
	}
}
std::vector<int> Player::evaluate_hand(std::vector<Card> cards) {
	std::vector<int> count(15,0);

	bool flush = true;
	int straight = 0;
	int three = 0;
	int four = 0;
	std::vector<int> pairs;
	std::vector<int> singles;
	std::vector<int> ranks;

	for(int i = 0; i < cards.size(); i++) {
		count.at(cards.at(i).get_value())++;

		if(cards.at(i).get_suit() != cards.at(i).get_suit()) {
			flush = false;
		}
	}
	for(int i = 14; i >= 2; i--) {
		if(count.at(i) >= 4) {
			four = i;
		}
		if(count.at(i) == 3) {
			three = i;
		}
		if(count.at(i) == 2) {
			pairs.push_back(i);
		}
		if(count.at(i) == 1) {
			singles.push_back(i);
		}
		for(int j = 0; j < count.at(i); j++) {
			ranks.push_back(i);
		}
	}
	for(int i = 14; i >= 6; i--) {
		if(count.at(i) && count.at(i-1) && count.at(i-2) && count.at(i-3) && count.at(i-4)) {
			straight = i;
			break;
		}
	}
	if(straight == 0 && count.at(14) && count.at(2) && count.at(3) && count.at(4) && count.at(5)) {
		straight = 5;
	}
	if(flush && straight) {
		return {8,straight};
	}
	if(four) {
		if(count.at(four) == 5) {
			return {7,four,four};
		}
		return {7,four,singles.at(0)};
	}
	if(three && pairs.size() == 1) {
		return {6,three,pairs.at(0)};
	}
	if(flush) {
		return {5, ranks.at(0), ranks.at(1), ranks.at(2), ranks.at(3), ranks.at(4)};
	}
	if(straight) {
		return {4,straight};
	}
	if(three) {
		return {3, three, singles.at(0),singles.at(1)};
	}
	if(pairs.size() == 2) {
		return {2, pairs.at(0),pairs.at(1),singles.at(0)};
	}
	if(pairs.size() == 1) {
		return {1, pairs.at(0), singles.at(0), singles.at(1), singles.at(2)};
	}
	return {0, ranks.at(0), ranks.at(1), ranks.at(2), ranks.at(3), ranks.at(4)};
}

std::vector<int> Player::best_hand(std::vector<Card>& cards, int curr, std::map<int,std::vector<int>>& memo) {
	if(memo.count(curr)) {
		return memo[curr];
	}
	std::vector<Card> leftovers;
	
	for(int i = 0; i < cards.size(); i++) {
		if(curr & (1 << i)) {
			leftovers.push_back(cards.at(i));
		}
	}
	if(leftovers.size() == 5) {
		memo[curr] = evaluate_hand(leftovers);
		return memo.at(curr);
	}
	std::vector<int> best = {-67};
	for(int i = 0; i < cards.size(); i++) {
		if(curr & (1<<i)) {
			std::vector<int> current = best_hand(cards, curr^(1<<i),memo);
			if(current > best) {
				best = current;
			}
		}
	}
	memo[curr] = best;
	return best;
}

std::vector<int> Player::get_best_hand(std::vector<Card> dealer) {
	std::vector<Card> cards = hand;
	for(int i = 0; i < dealer.size(); i++) {
		cards.push_back(dealer.at(i));
	}
	if(cards.size() < 5 || cards.size() > 7) {
		return {-67};
	}
	std::map<int,std::vector<int>> memo;
	int curr = (1 << cards.size())-1;
	return best_hand(cards,curr,memo);
}

