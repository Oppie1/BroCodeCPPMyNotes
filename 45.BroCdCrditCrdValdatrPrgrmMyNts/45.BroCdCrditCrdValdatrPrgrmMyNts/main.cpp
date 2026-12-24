#include <iostream>
using namespace std;




//Credit car number validator

//Luhn Algorithm

//1. Double every second digit from right to left if doubled number is 2 digits, split them.
//2.Add all single digits from step 1
//3. Add all odd numbered digits from right to left
//4. Sum results from steps 2 & 3
//5. If step 4 is divisible by 10, # is valid.


//Get digit the parameter will be a const integer. 
int getDigit(const int number);

//Then name will need to some the odd digits.
int sumOddDigits(const string carNumber);

//Sum the even digits
int sumEvenDigits(const string cardNumber);


int main() {

	//Declare a func for credit card number. Will need a string of characters. Use string with name cardNumber
	string cardNumber;

	//Declare an int var for the result and initialize it to 0. Start counting from zero.
	int result = 0;

	cout << "Enter a credit card # ";

	//Input the credit card number.
	cin >> cardNumber;

	//The result should be assigned to an expression of the sum of the even digits function with a argument
	//of card number PLUS the sum of the odd digits again with the arg card number. Basically this 
	//just means within the functions initialize the parameter/variable card number with given arg from cin.
	//The expression that result is assigned to is totaling the sum of the even digits (digit values at given
	//index location??) Then we take the number and use an if statment to see if that result is divisable by 10.
	result = sumEvenDigits(cardNumber) + sumOddDigits(cardNumber);

	//If the result is diviable by 10 it will return a 0. Use an if statement with the parameter that the result
	//% 10 equal to 0. If it is then we know the card number is valid. If not then it did not divide evenly and 
	//would have decimal remainder and therefore would not be a valid card number.
	if (result % 10 == 0) {

		cout << cardNumber << " is valid ";
	}
	//Use an else statement to notify user that their input was not a valid card number.
	else {
		cout << cardNumber << " is not valid";

	}

}

//Define the getDigit func with the constant var int number so when it is invoked by the sumEvenDigits()
//it will split the two numbers in the instance the doubling produces two digits.
	int getDigit(const int number) {

		//To split the two digits we need to return the following expression below.
		//For example lets say the argument from sumEvenDigits() call is 18:
		//18 % 10 will give us 8 (18/10 = 1 with 8 left over.)
		//-> 18 % 10 = 8  +  18/10 = 1 since we are using integer division we dont include the dec (like in a double.
		//-> 1%10 = 1, again since we are using integer division (1/10 is 1 with 10 left over so just 1)
		//-> 8 + 1 = 9 So we are returning 9 to the assigned var sum in the sumEvenDigits function.
		return number % 10 + (number / 10 % 10);

	}

	//To sum all the odd digits we do the same thing as the even ones but it does not require us to double
	//the expression that is assigned to sum since the algorhthem doesnt call for it.
	int sumOddDigits(const string cardNumber) {

		int sum = 0;

		//The change in the for loop is that instead of subtracting 2 from the int i = cardNumber.size()
		//we need to subtract 1 so we insure we begin at the end and not 2 from the end. When we subtract 1
		//we are talking about starting at the index locations last position.
		for (int i = cardNumber.size() - 1; i >= 0; i -= 2) {

		//Here we the algorythem does not call for doubling the odd digits. Only the even digits.
			sum += cardNumber[i] - '0';
		}

		return sum;
	}

	//Define the sum even digits function.
	int sumEvenDigits(const string cardNumber) {

	//Create a local variable sum initialized to 0.
		int sum = 0;

	//Use a for loop to iterate over the card number in REVERSE order. We can treat card number like 
	// an array of characters to iterate over that.
	//First initialize i equal to the cardNumber var/object with the size() function minus 2
	//By using the size() with the card number -> cardNumber.size() - 2 -> This tells us the number of digits
	//that the card number has. Rather than setting i = 0 which would start at the begging. We start with the
	//total size and work are way back to 0. We subtract 2 at the start since we are dealing with the even numbered
	//index location of the string of numbers. So if a credit card has 16 digits we would subtract 2 since we 
	//will need the second to last digit. REMEMBER that arrays/indexes for computers start at 0, not 1. So when
	//dealing with a string of elements/characters/numbers here of a humanized credit card that starts at 1
	//we need to subtract number(s) to compensate for that discrepancy.
	//So out index i will begin from the second to last position.
	//Then we will set the control to i is greater than or equal to 0 to work out way from right to left so
	//long as the index i is greater than zero. So once the element/index is on the first index location. Then
	//We decrement i by 2 since we need every even digit.
	//Key point is that when we subtract 2 from the card numbers size we are talking about the number of digits
	//a given card number has. We need to stop 2nd from the last place.
		for (int i = cardNumber.size() - 2; i >= 0; i -= 2) {
	
	//Create an expression tha assigns the sum variable to the get digit function with index location of the 
	//current card number [i] minus the character of of '0' -> Here's why: we are currently dealing with a string
	//of characters which we can treat as an array of characters. According to the ascii table has an associated
	//integer value a decimal value. We have to do this because we are using a string and so we have to store
	//the get the character value at that location and subtract '0' which in the ascii table is 48. This will 
	//give us a range of numbers 0-9 since i has its own ascii value. For example, when moving from right to 
	//left across the array we start with i ascii is 57 -> 57 - 48 = 9. Then another iteration 
	//i -> 56 - 48 = 8, next iteration i 55 - 48 = 7 and so on for each iteration until we have summed all the 
	//numbers. Remember cardNumer[i] - '0' gives us a value at the index location 0-9, Then we double because it 
	//is part of the function. You will have to figure out why later.
			sum += getDigit((cardNumber[i] - '0') * 2);
		}

		return sum;
	}