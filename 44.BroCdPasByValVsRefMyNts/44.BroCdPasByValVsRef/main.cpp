#include <iostream>
using namespace std;


//Create a void func named swap with string vars and the memory
//address of x and x2.
//CODE:
void swap(string x, string x2);

//Create a void swap2 function prototype with reference for &y/&y2
//CODE:
void swap2(string &y, string &y2);

int main() {

//Declare a string var named x an initialize it to "Kool-Aid".
//CODE:
	string x = "Kool-Aid";
	string x2 = "Soda";

//Declare a string var named y and initialize it to "Water".
//CODE:
	string y = "Water";
	string y2 = "Milk";

	cout << "In main the original variable for x and x2 is: " << endl;
	cout << "X: " << x << "\n" << "X2:" << x2 << endl;
	cout << endl;

	cout << "Here are the memory addresses of the pre swap vars: " << endl;

	//Output the vars X/X2 to the screen using the output of the memory
	//address of x/x2. Add a new line to each.
	//CODE:
	cout << "Memory addresses pre swap: " << endl;
	cout << "X: " << &x << '\n';
	cout << "X2: " << &x2 << '\n';
	cout << endl;

	string temp;
	string temp2;

	//This is what the swap operation does when done within main.
	//CODE:
	temp = x; //temp Kool-Aid
	x = x2;//Soda
	x2 = temp; //Kool-Aid

	cout << "Display after swap operation within main itself:" << endl;
	cout << " X: " << x << '\n' << " x2:" << x2 << '\n';
	cout << endl;


//This function call that shows that the change only happens in the function. Once the function executes
//and returns to main the x and y value retain their original state values back in main.
//string x = "Kool-Aid"; string x2 = "Soda";
//CODE:
	swap(x, x2);

	cout << "\nAfter swap() call and back in main to see if change persisted: " << endl;
	cout << "X:" << x << endl;
	cout << "X2:" << x2 << endl;

	//Output the vars X/X2 to the screen using the output of the memory
	//address of x and x2 after swap to see that memory address swaps too Add a new line to each.
	//CODE:
	cout << "\nMemory address x/x2 (no change) again after swap operation within main itself:" << endl;
	cout << "X: " << &x << '\n';
	cout << "X2: " << &x2 << '\n';
	cout << endl;

//Call the swap function with args x and y
//CODE:

	cout << endl;
	cout << "In main the original variable for y and y2 is:" << endl;
	cout << "Y: " << y << "\n" << "Y2:" << y2 << endl;
	cout << endl;

	//Output the vars X/X2 to the screen using the output of the memory
	//address of x/x2. Add a new line to each.
	//CODE:
	cout << '\n' << "Check the memory address of y and y2 before swap: " << endl;
	cout << "Y: " << &y << '\n';
	cout << "Y2: " << &y2 << '\n';
	cout << endl;

	swap2(y, y2);

	cout << endl;

	cout << "Output to see if the value for y and y2 has changed: " << endl;
	cout << "Y: " << y << '\n' << "Y2: " << y2 << endl;
	cout << endl;

//Output the vars Y and Y2 to the screen using the output of the memory
//address of Y and Y2. Add a new line to each.
//CODE:
	cout << "Memory addresses after swap function:" << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';
}

//Define the void swap function again with string vars x/y and memory address
//CODE:
void swap(string x, string x2) {

	//Perform swap of x and x2
	//CODE:
	string temp;
	temp = x;
    x = x2;//y = temp
	x2 = temp;

//Output the value of x and x2 to the screen after swap execution code.
//CODE:
	cout << "Inside the swap function passing by value not reference for x/x2: " << endl;
	cout << "X: " << x << '\n';
	cout << "X2: " << x2 << '\n';


}

//Define swap2 function using y/y2 reference in parameter. -> &y/&y2
//CODE:
void swap2(string &y, string &y2) {

	//Inside function demonstrate y/y2 var before swap on value.
	//CODE:
	cout << "\nInside the swap2 function for y/y2 just var before swap2" << endl;
	cout << "Y: " << y << '\n';
	cout << "Y2: " << y2 << '\n';
	cout << endl;

	//Show what happens in memory before swap for y/y2
	//CODE:
	cout << "Inside swap2 function using reference (&)" << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';

	//Perform swap of y and y2.
	//CODE:
	string temp;
	temp = y;
	y = y2;//y = temp
	y2 = temp;

	//Show the swap outcome for y and y2 after swap.
	//CODE:
	cout << "\nInside the swap2 function for y/y2 just var" << endl;
	cout << "Y: " << y << '\n';
	cout << "Y2: " << y2 << '\n';

	//Show the impact on memory using & in output.
	//CODE:
	cout << "\nInside swap2 function using reference (&) after swap:" << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';

}

