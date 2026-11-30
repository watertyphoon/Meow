#include "poker.h"

Card::Card() {
	value = 0;
	suit = "none";
	color = "none";
}
void Card::define_color() {
	if(this->suit == "SPADES") {
		color = "purple";
	}
	else if(this->suit == "CLUBS") {
		color = "green";
	}
	else if(this->suit == "HEARTS") {
		color = "red";
	}
	else if(this->suit == "DIAMONDS") {
		color = "blue";
	}
	else {
		color = "none";
	}
}
Card::Card(std::string new_suit, int new_value) {
	suit = new_suit;
	value = new_value;
	this->define_color();
}
std::string Card::get_suit() {
	return suit;
}
void Card::set_suit(std::string new_suit) {
	suit = new_suit;
	this->define_color();
}
int Card::get_value() {
	return value;
}
void Card::set_value(int new_value) {
	value = new_value;
}
std::string Card::is_facecard() {
	if(value == 11) {
		return "J";
	}
	if(value == 12) {
		return "Q"; 
	}
	if(value == 13) {
		return "K";
	}
	if(value == 14) {
		return "A";
	}
	else {
		return std::to_string(value);
	}
}
std::string Card::get_symbol() {
	if(suit == "SPADES") {
		return "\u2660";
	}
	if(suit == "CLUBS") {
		return "\u2663";
	}
	if(suit == "HEARTS") {
		return "\u2665";
	}
	if(suit == "DIAMONDS") {
		return "\u2666";
	}
}
void Card::print_card() {
	if(value == 10) {
		std::cout << "_________" << std::endl;
		std::cout << "|"<< this->is_facecard() << "    " << this->get_symbol() << "|" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|"<< this->get_symbol() << "____"<< this->is_facecard() <<"|" << std::endl;
	}
	else {
		std::cout << "_________" << std::endl;
		std::cout << "|"<< this->is_facecard() << "     " << this->get_symbol() << "|" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|"<< this->get_symbol() << "_____"<< this->is_facecard() <<"|" << std::endl;
	}
}
