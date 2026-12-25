// Write a program with a function named getNumber that asks the user for a number
// and returns it to main. Then print it in main.

#include <iostream>
using namespace std;

int getNumber ()
{
	int num;
	cout << "Enter a number: ";
	cin >> num;
	return num;
}

int main ()
{
	int x = getNumber();
	cout << "You entered: " << x << endl;
	
	return 0;
}
