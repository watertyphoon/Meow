#include "game.h"
#include "bridges.h"
#include <cstdlib>

std::string Game::hand_calc(std::vector<Card> hand) {
}

string hand_name(vector<int> result) {
	if(result.at(0) == 8 && result.at(1) == 14) {
		return "Royal Flush";
	}
	if(result.at(0) == 8) {
		return "Straight Flush";
	}
	if(result.at(0) == 7) {
		return "Four of a Kind";
	}
	if(result.at(0) == 6) {
		return "Full House";
	}
	if(result.at(0) == 5) {
		return "Flush";
	}
	if(result.at(0) == 4) {
		return "Straight";
	}
	if(result.at(0) == 3) {
		return "Three of a Kind";
	}
	if(result.at(0) == 2) {
		return "Two Pair";
	}
	if(result.at(0) == 1) {
		return "One Pair";
	}
	else {
		return "High Card";
	}
}

void print_table(vector<Player>& players, vector<Card>& dealer, vector<string>& names, int pot) {
	clearscreen();
	movecursor(1,30);
	cout << "MEOW MEOWR";
	for(int i = 0; i < dealer.size(); i++) {
		dealer.at(i).print_card(3, 10 + (i*12));
	}
	movecursor(10,30);
	cout << "MEOWR" << pot << " purrrr";
	for(int i = 0; i < players.size(); i++) {
		int x = 2 + (i * 16);
		movecursor(12,x);
		cout << names.at(i);
		movecursor(18,x);
		cout << "Purr: " << players.at(i).get_tuna(); 
	}
	movecursor(20,30);
	cout << "Neow";
	players.at(4).print_hand(22,30);
	movecursor(29,2);
	cout << flush;
}

void Game::run() {
	int user = 0;
	int pot = 0;
	Card one;
	one.draw();
	Card two;
	two.draw();
	Card temp;

	Player Jolly_Happy("Jolly Happy", {one, two}, 100);
	one.draw();
	two.draw();
	Player Two_Eye_Bob("Two-Eye Bob", {one,two}, 100);
	one.draw();
	two.draw();
	Player Cat_Kerney("Cat Kerney", {one,two},100);
	one.draw();
	two.draw();
	Player Bartholomew("Bartholomew", {one,two}, 100);
	one.draw();
	two.draw();
	Player Mr_Basic("Mr Basic", {one,two}, 100);
	
	vector<Card> dealt_cards;
	turn_count++;
	set_raw_mode(true);
	show_cursor(false);
	vector<Player> players{Jolly_Happy, Two_Eye_Bob, Cat_Kerney, Bartholomew, Mr_Basic};
	vector<string> names{"Jolly_Happy" , "Two_Eye_Bob" , "Cat_Kerney", "Bartholomew", "Mr_Basic"};
	/*Jolly_Happy.set_tuna(Jolly_Happy.get_tuna() - 5);
	Two_Eye_Bob.set_tuna(Two_Eye_Bob.get_tuna() - 5);
	Cat_Kerney.set_tuna(Cat_Kerney.get_tuna() - 5);
	Bartholomew.set_tuna(Bartholomew.get_tuna() -5);
	Mr_Basic.set_tuna(Mr_Basic.get_tuna() -5);*/
	for(int i = 0; i < players.size(); i++) {
		players.at(i).set_tuna(players.at(i).get_tuna() - 5);
		pot += 5;
	}
	print_table(players, dealt_cards,names,pot);
	movecursor(28,2);
	cout << "Meow";
	for(int i = 0; i < 3; i++) {
		temp.draw();
		dealt_cards.push_back(temp);
	}

	print_table(players, dealt_cards, names, pot);

	movecursor(28,2);
	cout << "NEOW";

	temp.draw();
	dealt_cards.push_back(temp);
	print_table(players, dealt_cards, names, pot);


	movecursor(28,2);
	cout << "NEOW";
	temp.draw();
	dealt_cards.push_back(temp);
	print_table(players, dealt_cards, names, pot);
	vector<int> best = {-1};
	vector<int>winners;
	vector<vector<int>> results;

	for(int i = 0; i < players.size(); i++) {
		vector<int> current = players.at(i).get_best_hand(dealt_cards);
		results.push_back(current);
		if(current > best) {
			best = current;
			winners.clear();
			winners.push_back(i);
		}
		else if(current == best) {
			winners.push_back(i);
		}
	}
	int reward = pot / winners.size();
	int remainder = pot % winners.size();
	for(int i = 0; i < winners.size(); i++) {
		int index = winners.at(i);
		int winnings = reward;
		if(i < remainder) {
			winnings++;
		}
		players.at(index).set_tuna(players.at(index).get_tuna() + winnings);
	}
	pot = 0;
	clearscreen();
	movecursor(1,30);
	cout << "Meow";
	for(int i = 0; i < dealt_cards.size(); i++) {
		dealt_cards.at(i).print_card(3, 10 + (i * 12));
	}
	for(int i = 0; i < players.size(); i++) {
		int y = 12 + (i*9);
		movecursor(y,2);
		cout << names.at(i);
		players.at(i).print_hand(y+1,2);
		movecursor(y+2,28);
		cout << hand_name(results.at(i));
		movecursor(y+3,28);
		cout << "Meow: " << players.at(i).get_tuna();
	}
	movecursor(58,2);
	if(winners.size() == 1) {
		cout << names.at(winners.at(0)) << " meow meow " << hand_name(best) << "!";
	}
	else {
		cout << "Meowr: ";
		for(int i = 0; i < winners.size(); i ++) {
			cout << names.at(winners.at(i)) << " ";
		}
		cout << "\nMeoowr: " << hand_name(best);
	}
	cout << endl;
	show_cursor(true);
	set_raw_mode(false);


	//----------- BRDIGES 
	visualize(20,"Mythic_Bozo", "594511890341", players);

}
