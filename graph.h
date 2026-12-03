#pragma once

#include <vector>
#include <string>
#include <set>
using namespace std;

struct Vertex {
	string name;
	set<int> neighbors;
};

struct Graph {
	vector<Vertex> vertices;
};
