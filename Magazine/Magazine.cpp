#include "Magazine.h"
#include <iostream>
using namespace std;

Magazine::Magazine()
{
	year = 0;
}

Magazine::Magazine(string n, string d, string t, string em, int y)
{
	name = n;
	description = d;
	tell = t;
	email = em;
	year = y;
}

void Magazine::Input()
{
	char buff[100];
	cout << "Enter magazine information: \nName: ";
	cin.getline(buff, 100);
	cout << "Description: ";
	cin.getline(buff, 100);
	cin >> description;
	cout << "Tell: ";
	cin.getline(buff, 100);
	cin >> tell;
	cout << "E-mail: ";
	cin.getline(buff, 100);
	email = buff;
	cout << "Year: ";
	cin >> year;
}

void Magazine::Print()
{
	cout << "Name: " << name 
		<< "\nDescription: " << description 
		<< "\nTell: " << tell 
		<< "\nE-mail: " << email 
		<< "\nYear: " << year << endl;
}
