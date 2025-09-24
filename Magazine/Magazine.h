#pragma once
#include <string>
#include <iostream>
using namespace std;

class Magazine
{
	string name;
	string description;
	string tell;
	string email;
	int year;
public:
	Magazine();
	Magazine(string n, string d, string t, string em, int y);

	void Input();
	void Print();

	//void setname(string n);
	//void setdescription(string d);
	//void settell(string t);
	//void setemail(string em);
	//void setyear(int y);

	//void getname();
	//void getdescription();
	//void gettell();
	//void getemail();
	//void getyear();
};

