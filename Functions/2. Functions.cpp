// Write a program with a function named add
// that takes two integers and prints their sum.
// Call it twice with different values.

#include <iostream>
using namespace std;

void add (int a, int b)
{
	cout << "Sum = " << a + b << endl;
}

int main ()
{
	add (10, 15);
	add (17, 70);
	
	return 0;
}
