// Write a program with a function named student that takes a name and an age,
// where the age has a default value of 20.
// Call it once with only a name, and once with both a name and an age.

#include <iostream>
#include <string>
using namespace std;

void student (string name, int age = 20)
{
	cout << "Student: " << name << ", Age: " << age << endl;
}

int main ()
{
	student ("Haris");
	student ("Ahmed", 23);
	
	return 0;
}
