#pragma once

#include<string>
#include<vector>
#include<tuple>

using namespace std;

class Recipe
{
private:
	string name;
	string description;
	vector<string> ingridients;
	tuple<int, int, int, int> bgu;
	string category;

public:
	Recipe(string name, string description, vector<string> ingridients, tuple<int, int, int, int> bgu, string category);
	void print();
	void printDitale();
	string getN() { return name; }
	string getD() { return description; }
	vector<string> getI() { return ingridients; }
	tuple<int, int, int, int> getB() { return bgu; }
	string getC() { return category; }
	void setC(string C) { category = C; }
		
};