#include "/public/read.h" // IWYU pragma: keep
#include <vector>         // IWYU pragma: keep
#include "ascii.h"
using namespace std;

Cat::Cat() {
	string chara = "none";
}

Cat::Cat(string new_chara) {
	chara = new_chara;	
}

void Cat::print(string ch) {
	if (ch == "Jolly Happy") {
		cout << "   ^     ^" << endl;
		cout << "🍭" << "( ' ^ ' )s" << endl;
	
	} else if (ch == "Two-Eye Bob") {
		cout << " ^     ^" << endl;
		cout << "(" << "❌" <<" ^ ' )s" << endl;
	
	} else if (ch == "Cat Kerney") {
		cout << "   ^     ^ " << endl;
		cout << "✨" << "( ' ^ ' )"  << "✨" << endl;
	
	} else if (ch == "Bartholomew") {
		cout << "  ^     ^" << endl;
		cout << "2( ' ^ ' )" <<"🍷" << endl;
	
	} else if (ch == "Mr Basic") {
		cout << " ^     ^" << endl;
		cout << "( ' ^ ' )s" << endl;
	}
	cout << ch << endl;
	cout << endl;
}

string Cat::get_name() {
	return chara;
}
void Cat::set_name(string new_name) {
	chara = new_name;
}
