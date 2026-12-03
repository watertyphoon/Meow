#include "/public/read.h" // IWYU pragma: keep
#include <vector>         // IWYU pragma: keep
#include "poker.h"
#include "ascii.h"
using namespace std;

int main() {
	Card card("SPADES", 10);
	card.print_card();
}
