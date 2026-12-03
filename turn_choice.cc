#include "/public/read.h" // IWYU pragma: keep
#include <vector>         // IWYU pragma: keep
#include <algorithm>
#include <random>
#include "turn_choice.h"
using namespace std;

Turn::Turn() {
		int num = 0;
		vector<int> vec = {1, 2, 3, 4, 5};
};

//Shuffles vector of turn number
void Turn::shuffle_turn() {
	random_device rd;
	mt19937 gen(rd());
	shuffle(vec.begin(), vec.end(), gen); 
}

void Turn::restart_shuffle() {
	vec = {1, 2, 3, 4, 5};
}

//Outputs one player's turn order
//Will have to be called each time to assign player their turn
int Turn::turn_decision() {
	num = vec.at(vec.size()-1);
	vec.pop_back();
	return num;
}
