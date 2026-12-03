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
void Card::draw() {
	int temp = rand()%4;
	if(temp == 0) {
		suit = "SPADES";
	}
	else if(temp == 1) {
		suit = "CLUBS";
	}
	else if(temp == 2) {
		suit = "HEARTS";
	}
	else if(temp == 3) {
		suit = "DIAMONDS";
	}
	value = ((rand() % 13) + 2);
	this->define_color();
}
void Card::print_card(int y, int x) {
	std::string space = "     ";
	std::string bottom = "_____";

	if(value == 10) {
		std::string space = "   ";
		std::string bottom = "____";
	}

	movecursor(y,x);
	std::cout << "_______";
	movecursor(y+1,x);
	std::cout << "|" << this->is_facecard() << space << this->get_symbol() << "|";
	movecursor(y+2,x);
	std::cout << "|     |";
	movecursor(y+3,x);
	std::cout << "|     |";
	movecursor(y+4,x);
	std::cout << "|     |";
	movecursor(y+5,x);
	std::cout << "|" << this->get_symbol() << bottom << this->is_facecard() << "|";
	std::cout << std::flush;

	/*if(value == 10) {
		movecursor(y,x);
		std::cout << "_________\n";
		movecursor(y,x+1);
		std::cout << "|"<< this->is_facecard() << "    " << this->get_symbol() << "|" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|       |" << std::endl;
		std::cout << "|"<< this->get_symbol() << "____"<< this->is_facecard() <<"|";
	}
	else {
		movecursor(y,x);
		std::cout << "_________\n";
		movecursor(y+1,x);
		std::cout << "|"<< this->is_facecard() << "     " << this->get_symbol() << "|\n";
		movecursor(y+2,x);
		std::cout << "|       |" << std::endl;
		movecursor(y+3,x);
		std::cout << "|       |" << std::endl;
		movecursor(y+4,x);
		std::cout << "|       |" << std::endl;
		movecursor(y+5,x);
		std::cout << "|"<< this->get_symbol() << "_____"<< this->is_facecard() <<"|";
	}*/
}
