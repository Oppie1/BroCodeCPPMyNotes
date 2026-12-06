#include <iostream>
using namespace std;


//Memory address = a location in memory where data is stored. A memory address
//can be accessed with & (address-of operator)

int main() {

	//Declare a string var named name and initialize it to bro.
	//CODE:
	string name = "Bro"; //Chars take up 1 byte of data

	//Declare an int var named age and initialize it to 21.
	//CODE:
	int age = 21; //int takes up 4 bytes

	//Declare a bool var named students and initailaize it to true.
	bool students = true; //bool takes up 1 byte of memory
	//double or long take up 8 bytes of memory.

	//Output each of the vars memory addresses using "&"
	//CODE:
	cout << &name << '\n';
	cout << &age << '\n';
	cout << &students << '\n';

}
