#pragma once
#include "/public/read.h" // IWYU pragma: keep
#include "/public/colors.h"
#include <string>
using namespace std;

class Cat {
	private:
		string chara = "";
	public:
		Cat();
		Cat(string new_chara);
		void print(string ch);
};


void print_interface();


