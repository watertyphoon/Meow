#include "/public/read.h" // IWYU pragma: keep
#include <vector>         // IWYU pragma: keep
using namespace std;

class Turn {
	private:
		int num;
		vector<int> vec;
	public:
		Turn();
		void shuffle_turn();
		void restart_shuffle();
		int turn_decision();

};



