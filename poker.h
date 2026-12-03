#pragma once
#include <string>
#include "/public/colors.h"
#include "iostream"
class Card {
	private:
		/*enum class suit {
			Spades,
			Clubs,
			Hearts,
			Diamond
		};*/
		std::string suit;//color corralates with suit so when we set the suit we will also set the suit
		std::string color;
		int value;
	public:
		Card();
		void define_color();
		Card(std::string new_suit, int new_value);
		std::string get_suit();
		void set_suit(std::string new_suit);
		int get_value();
		void set_value(int new_value);
		std::string is_facecard();
		std::string get_symbol();
		void draw();
		void print_card(int y, int x);
};
