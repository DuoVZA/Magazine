#include "Magazine.h"
#include <iostream>
using namespace std;

int main()
{
	Magazine mag1;
	mag1.Input();
	mag1.Print();

	Magazine mag2 = move(mag1);
	mag2.Print();
	mag2.SetName("Time");
	mag2.GetName();
	mag2.Print();

	Magazine mag3 = mag2;
	mag3.SetDescription("This is so cool");
	mag3.GetDescription();
	mag3.Print();

	cout << "Count of magazines: " << Magazine::GetCount() << endl;
}