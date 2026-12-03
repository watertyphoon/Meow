#include "cat_poker_graph.h"

const int CAT_COUNT = 5;

void addUndirectedEdge(Graph& graph, int first, int second) {
	graph.vertices.at(first).neighbors.insert(second);
	graph.vertices.at(second).neighbors.insert(first);
}

Graph createCatPokerGraph() {
	Graph graph;

	graph.vertices.resize(CAT_COUNT);

	graph.vertices[0].name = "Jolly Happy";
	graph.vertices[1].name = "Two-Eye Bob";
	graph.vertices[2].name = "Cat Kerney";
	graph.vertices[3].name = "Bartholomew";
	graph.vertices[4].name = "Mr Basic";

	addUndirectedEdge(graph, 0, 1);
	addUndirectedEdge(graph, 1, 2);
	addUndirectedEdge(graph, 2, 3);
	addUndirectedEdge(graph, 3, 4);
	addUndirectedEdge(graph, 4, 0);

	return graph;
}


