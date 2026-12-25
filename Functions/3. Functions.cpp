// Write a program with a function named multiply
// that takes two integers and returns their product.
// Store the result in main and print it.

#include <iostream>
using namespace std;

int Multiply (int a, int b)
{
	return a * b;
}

int main ()
{
	int Product = Multiply (10, 5);
	cout << "Product = " << Product << endl;
	
	return 0;
}
