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
	static int countMagazines;
public:
	Magazine();
	Magazine(string n, string d, string t, string em, int y);

	void Input();
	void Print();

	void SetName(string n);
	void SetDescription(string d);
	void SetTell(string t);
	void SetEmail(string em);
	void SetYear(int y);

	string GetName();
	string GetDescription();
	string GetTell();
	string GetEmail();
	int GetYear();

	static int GetCount();
};

int Magazine::countMagazines = 0;
