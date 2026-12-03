#pragma once

#include "bfs.h"
#include "cat_poker_graph.h"
#include "player.h"
#include "Bridges.h"
#include "GraphAdjList.h"
#include <vector>
#include <sstream>


using namespace bridges;

/* Color Color_generator(int dive) { //ROYGBIV
   dive = dive % 5;
   if (dive == 0) return Color("purple");
   if (dive == 1) return Color("cyan");
   if (dive == 2) return Color("orange");
   if (dive == 3) return Color("green");
   if (dive == 4) return Color("silver");
   else return Color("grey");
   }*/




void visualize(int assignment, const std::string& username, const std::string API, std::vector<Player>& players) { //Function call: takes the player object at the end to get teh amount of tuna each player starts with

	Graph Cat = createCatPokerGraph(); //yoinked from Jakes Code: will allow us to get the cat we are currently on and its neighbors to make a little "linked list"	
	if (Cat.vertices.empty()) return;
	Bridges bridges(assignment, username, API);
	bridges.setTitle("Meow Meow Casino");
	bridges.setDescription("Anti-Gamblers Fallacy Association");
	GraphAdjList<std::string> traverse;

	std::vector<int> down = bfs(Cat,0); //Graph taversal function from bfs.h 


	for (int i = 0; i < Cat.vertices.size(); i++) { 
		//CAT 1:
		std::string Cat_Name = Cat.vertices.at(i).name;
		traverse.addVertex(Cat_Name); //this adds the vertex (DO NOT DELETE THIS OR NO NODES WILL BE ADDED)
		//------------------------------ Stringsteam so I cant print Cat newline Tuna: #### //StackOverflow bs
		std::stringstream ss;
		ss << Cat_Name << "\nTuna: " << players.at(i).get_tuna();
		std::string Cat_label = ss.str();


		if (Cat_Name == "Jolly Happy") {
			traverse.getVertex(Cat_Name)->setLabel(Cat_label);
			traverse.getVisualizer(Cat_Name)->setColor("red"); //The head 
			traverse.getVisualizer(Cat_Name)->setSize(20.0);
			traverse.getVisualizer(Cat_Name)->setShape(DIAMOND);   
		}
		else if (Cat_Name == "Two-Eye Bob") { 
			traverse.getVertex(Cat_Name)->setLabel(Cat_label);
			traverse.getVisualizer(Cat_Name)->setColor("blue"); //The head 
			traverse.getVisualizer(Cat_Name)->setSize(20.0);
			traverse.getVisualizer(Cat_Name)->setShape(TRIANGLE);   
		}
		else if (Cat_Name == "Cat Kerney") { 
			traverse.getVertex(Cat_Name)->setLabel(Cat_label);
			traverse.getVisualizer(Cat_Name)->setColor("pink"); //The head 
			traverse.getVisualizer(Cat_Name)->setSize(20.0);
			traverse.getVisualizer(Cat_Name)->setShape(CIRCLE);   	
		}
		else if (Cat_Name == "Bartholomew") {
			traverse.getVertex(Cat_Name)->setLabel(Cat_label);
			traverse.getVisualizer(Cat_Name)->setColor("green"); //The head 
			traverse.getVisualizer(Cat_Name)->setSize(20.0);
			traverse.getVisualizer(Cat_Name)->setShape(SQUARE);   	
		}
		else { 
			traverse.getVertex(Cat_Name)->setLabel(Cat_label);
			traverse.getVisualizer(Cat_Name)->setColor("purple"); //The head 
			traverse.getVisualizer(Cat_Name)->setSize(20.0);
			traverse.getVisualizer(Cat_Name)->setShape(SQUARE);   	
		}
	} //All this prints our Cats to bridges 

	for (int i = 0; i < Cat.vertices.size(); i++) { //Goes through all our cat verticies 
		for (auto c : Cat.vertices.at(i).neighbors) { //checks to see which cat is connected to who
			if (i < c) { 
				std::string from = Cat.vertices.at(i).name;
				std::string to = Cat.vertices.at(c).name;
				
				traverse.addEdge(from,to); //bidirectional connection on the bridges visualization 
				traverse.addEdge(to,from);
			}
		}
	}




	bridges.setDataStructure(&traverse); //whatever goes here)
	bridges.visualize();
}
