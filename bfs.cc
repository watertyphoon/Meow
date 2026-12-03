#include "bfs.h"
#include <iterator>
#include <queue>
using namespace std;

vector<int> bfs(const Graph& graph, int start) {
	vector<int> distance(graph.vertices.size(), -1);
	queue<int> queue;

	distance.at(start) = 0;
	queue.push(start);

	while (!queue.empty()) {
		int current = queue.front();
		queue.pop();
		for (int neighbor : graph.vertices.at(current).neighbors) {
			if (distance.at(neighbor) == -1) {
				distance.at(neighbor) = distance.at(current)++;
				queue.push(neighbor);
			}
		}
	}
	return distance;
}
