#include <iostream>
using namespace std;


//Declare void func named swap that accepts two strings by value. When parameters are passed
//by value, the func receives COPIES of original args. Any modifications made to these
//parameters inside func will NOT affect original vars in the caller location (here main).
//CODE:
void swap(string x, string x2);

//Declare void func named swap2 that accepts two strings by reference. When parameters
//are passed by reference (using & symbol), the func receives DIRECT ACCESS to
//original args. Any modifications made to reference parameters WILL affect the original
//vars in the caller location (main here).
//CODE:
void swap2(string& y, string& y2);

int main() {

	//Create x and x2 with initial values "Kool-Aid" and "Soda". We will use these vars
	//to demonstrate pass-by-value behavior.
	//CODE:
	string x = "Kool-Aid";
	string x2 = "Water";

	//Create y and y2 with initial values "Water" and "Milk".
	//We will use these vars to demonstrate pass-by-reference behavior.
	//CODE:
	string y = "Water";
	string y2 = "Milk";

	cout << "In main the original var for x and x2 is: " << endl;

	//Output the current value of x/x2 to the screen before swap.
	//CODE:
	cout << "X: " << x << "\n" << "X2: " << x2 << endl;
	cout << endl;

	cout << "Here are the memory addresses of the pre swap vars:	" << endl;

	//Displayaddresses of x and x2, each on its own line.
	//The & operator (address-of-operator) returns memory location where each var is stored.
	//Note these addresses carefully; they represent actual location in memory for x/x2 in main.
	//CODE:

	cout << "\nMemory address pre swap: " << endl;

	//Output the memory address of x/x2 to the screen pre swap.
	//CODE:
	cout << "X: " << &x << '\n';
	cout << "X2:" << &x2 << '\n';
	cout << endl;

	//Declare two string vars named temp and temp2 which will be used to store var being swapped.
	//CODE:
	string temp;
	string temp2;

	//Swap x and x2 directly in main using a temporary string. This manual swap demonstrates
	//the basic algorithm: use a temp var to hold value while moving the other value
	//around so they end up in the correct/new/swapped positions.
	//CODE:
	temp = x; //temp Kool-Aid
	x = x2; //Soda
	x2 = temp; //Kool-Aid

	cout << "\nDisplay after swap operation within main itself: " << endl;
	cout << "X: " << x << '\n' << "X2: " << x2 << '\n';

	//Call swap with x and x2. Because it receives copies, changes in the func should
	//not change vars in main. When this func returns, we expect x and x2 in main to remain
	//unchanged because swap() received copies, not references.
	//CODE:
	swap(x, x2);

	cout << "\nAfter swap() call and back in main to see if change persisted: " << endl;
	//Output the values of x and x2 to the screen to show values after swap. They should 
	//be the same as the original values in main.
	//CODE:
	cout << "X: " << x << endl;
	cout << "X2:" << x2 << endl;

	
	cout << "\nMemory address x/x2 (After Swap again after swap operation within main itself:" << endl;
	//Display x and x2's address again to confirm they are unchanged. The memory addresses should
	//be identical to what we saw before the swap() call. This proves that LOCATION of these
	//vars never changed, only VALUES did. And those memory addresses only happened within main, 
	// not inside swap(). There vars have their own unique memory addresses since they are copies.
	//CODE:
	cout << "X: " << &x << '\n';
	cout << "X2: " << &x2 << '\n';
	cout << endl;

	cout << "In main the original var for y and y2 is: " << endl;
	//Show original string vars for y/y2. Now we'll demonstrate pass-by-reference, which 
	//should produce different results than pass-by-value. Type of drinks.
	//CODE:
	cout << "Y: " << y << '\n' << "Y2: " << y2 << endl;
	cout << endl;

	cout << '\n' << "Check the memory address of y and y2 before swap: " << endl;
	//Display addresses of y and y2 before swapping as well. Save these addresses mentally;
	//with references, these same addresses will appear inside swap2(). This proves that swap2()
	//is working with the same objects, not copies.
	//CODE:
	cout << "Y: " << &y << '\n';
	cout << "Y2: " << &y2 << '\n';
	cout << endl;

	//Perform the call on the swap2 func with y/y2 args.
	//CODE:
	swap2(y, y2);

	cout << endl;

	cout << "Output to see if the value for y and y2 has changed: " << endl;
	//Putput the values of y/y2 to the screen to see if they have changed within main as well.
	//CODE:
	cout << "Y: " << y << '\n' << "Y2: " << y2 << endl;
	cout << endl;

	//Display address of y and y2 after reference-based swap. These addresses should be
	//IDENTICAL to the address before swap2() call. More importantly, the VALUES of y and y2
	//SHOULD have changed, proving the swap worked on the originals.
	//CODE:
	cout << "&Y: " << &y << '\n';
	cout << "&Y2:" << &y2 << '\n';
	cout << "\n" << endl;

	cout << "\n --- IMPORTANT NOTE ABOUT MEMORY ADDRESSES AND REFERENCES --- \n" << endl;

	//A vars address identifies its storage location; changing value stored there does
	//not move vars memory address. In this example &y and &y2 are the address of the string
	//objs. Swapping contents changes string at those locations, not the locations themselves. 
	
	//A key insight: when you swap values of two vars, you are changing what DATA is stored.
	//Not the memory addresses themselves.
	//This is true for both pass-by-value and pass-by-reference swaps.
	
	//Example Mini Program.
	//Declare two string vars named first and second and initialize each to types of drink.
	//CODE:
	string first = "Tea";
	string second = "Juice";

	//Output the before memory address of first and then the value of first var after (=)
	//Output the before memory address for second and the value of second var after (=)
	//CODE:
	cout << "Before: " << &first << " = " << first << '\n';
	cout << "Before: " << &second << " = " << second << '\n';

	//Declare a string var named temp3. Then use this temporary var to swap the first and second var.
	//CODE:
	string temp3 = first;
	first = second;
	second = temp3;

	//Output the after memory address of first and then the value of first var after (=)
	//Output the after memory address for second and the value of second var after (=)
	cout << "After " << &first << " = " << first << endl;
	cout << "After: " << &second << " = " << second << '\n';

	/*The addresses stay the same while values switch. With reference parameters,
	&y inside swap2 refers to same string object as &y in main. With pass-by-value, the
	func receives copies, which are separate local objects with their own addresses.

*/
}

//Define swap with two string parameters passed by value. This function RECEIVES COPIES of whatever
//args are passed to it. Any changes made to x and x2 inside this func affect ONLY these local copies.
//The original vars in the calling func remain untouched.
//CODE:
void swap(string x, string x2) {

	//Swap parameter values using a temporary string. This is same as swapping algorithm as
	//before, but now we're swapping the COPIES, not the originals.

	//Declare a string var temp and use it to perform swapping algorithm swapping x and x2
	//CODE:
	string temp;
	temp = x;
	x = x2;
	x2 = temp;

	//Display swapped copies of x/x2 to show func's local result. Notice that the swap APPEARS to
	//work here, but these are copies, not original vars. When this function returns, these
	//swapped values disappear.
	
	//Output the values of x/x2
	//CODE:
	cout << "\nInside the swap function passing by value not reference for x/x2: " << endl;
	cout << "X: " << x << '\n';
	cout << "X2: " << x2 << '\n';

	//Memory addresses in func change in pass by value.
	//These addresses are DIFFERENT from the addresses of x and x2 in main()
	//This proves that the func is working with COPIES (new vars with new addresses)
	//not the original vars.

	cout << "\nInside swap func checking memory (&) after swap: " << endl;
	//Output the memory addresses of x/x2.
	//CODE:
	cout << "&X: " << &x << '\n';
	cout << "X2: " << &x2 << '\n';
}

//Define swap2 with two string reference parameters with the memory addresses of y/y2.The 
//& symbol means parameters are REFERENCES to original args. When this func modifies y and 
//y2, it is directly modifying the original vars passed to it. Func does NOT receive copies; 
//it receives direct access to caller's vars (here in main)
//CODE:
void swap2(string& y, string& y2) {

	cout << "\nInside the swap2 func for y/y2 just var before swap2" << endl;
	//Output the values of y/y2 to the screen.
	//CODE:
	cout << "Y: " << y << '\n';
	cout << "Y2: " << y2 << '\n';
	cout << endl;

	//Display the addresses of the callers strings.
	//These addresses are IDENTICAL to addresses of y and y2 in main()
	//This proves that y and y2 inside swap2() are references, not copies. They point
	//to the same memory locations as original vars.
	//CODE:
	cout << "Inside swap2 function using reference (&)" << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';

	//Swap referenced values using temporary string. Because y and y2 are references,
	//swapping them will modify the ORIGINAL variables in main()
	//This is key difference from pass-by-value: changes here WILL persist after the func returns.
	//CODE:
	string temp2;

	temp2 = y;
	y = y2;
	y2 = temp2;

	//Display values after swapping. You'll see values have been swapped, and because 
	//these are references, these changes are affecting the original y and y2 from main()
	//CODE:
	cout << "\n Inside the swap2 function for y/y2 just var " << endl;
	cout << "Y: " << y << '\n';
	cout << "Y2: " << y2 << '\n';

	//Display the address again; references still refer to the same strings.
	//Notice addresses have NOT changed - we're still working with the same memory
	//locations. The values at those locations have changed, but the addresses themselves remain
	//constant. This confirms that references provide persistent access to the original vars.
	//CODE:
	cout << "\nInside swap2 func using reference (&) after swap: " << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y: " << &y2 << '\n';
}