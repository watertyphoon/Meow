#pragma once

#include <vector>
#include <string>
#include <set>
using namespace std;

vector<int> numbers = {1, 2, 3, 4};

set<int> neighbors = {1, 2, 3};

struct Vertex {
	string name;
	set<int> neighbors;
};

struct Graph {
	vector<Vertex> vertices;
};
