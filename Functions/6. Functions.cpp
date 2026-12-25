// Write a program where the function add is declared above main and defined below it.

#include <iostream>
using namespace std;

int add (int a, int b);

int main ()
{
	int sum = add(5, 10);
	cout << "Sum = " << sum << endl;
	return 0;
}
int add (int a, int b)
{
	return a + b;
}
