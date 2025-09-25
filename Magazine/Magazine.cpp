#include "Magazine.h"
#include <iostream>
using namespace std;

Magazine::Magazine()
{
	year = 0;
	countMagazines++;
}

Magazine::Magazine(string n, string d, string t, string em, int y)
{
	name = n;
	description = d;
	tell = t;
	email = em;
	year = y;
	countMagazines++;
}

Magazine::Magazine(const Magazine& obj)
{
	name = obj.name;
	description = obj.description;
	tell = obj.tell;
	email = obj.email;
	year = obj.year;
	countMagazines++;
}

void Magazine::Input()
{
	char buff[100];
	cout << "Enter magazine information: \nName: ";
	cin.getline(buff, 100);
	name = buff;
	cout << "Description: ";
	cin.getline(buff, 100);
	description = buff;
	cout << "Tell: ";
	cin.getline(buff, 100);
	tell = buff;
	cout << "E-mail: ";
	cin.getline(buff, 100);
	email = buff;
	cout << "Year: ";
	cin >> year;
}

void Magazine::Print()
{
	cout << "--------------------------------------------------\n";
	cout << "Name: " << name 
		<< "\nDescription: " << description 
		<< "\nTell: " << tell 
		<< "\nE-mail: " << email 
		<< "\nYear: " << year << endl;
	cout << "\n--------------------------------------------------\n";
}

void Magazine::SetName(string n)
{
	name = n;
}

void Magazine::SetDescription(string d)
{
	description = d;
}

void Magazine::SetTell(string t)
{
	tell = t;
}

void Magazine::SetEmail(string em)
{
	email = em;
}

void Magazine::SetYear(int y)
{
	year = y;
}

string Magazine::GetName()
{
	return name;
}

string Magazine::GetDescription()
{
	return description;
}

string Magazine::GetTell()
{
	return tell;
}

string Magazine::GetEmail()
{
	return email;
}

int Magazine::GetYear()
{
	return year;
}

int Magazine::GetCount()
{
	return countMagazines;
}

int Magazine::countMagazines = 0;
