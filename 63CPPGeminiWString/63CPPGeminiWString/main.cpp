#include <iostream>
#include <string>
using namespace std;


//This program demonstrates how to handle errors in C++ using try-catch blocks
//Exception handling allows you to gracefully manage runtime errors, like attempting to divide
//a number by zero, which would otherwise crash the program.

int main() {
	//Example 1: The catch-all exception handler
	try {
		//The try block contains code that might cause an error (an exception)
		//We are trying to execute this code to see if it works
		cout << "Example 1 " << endl;
		int num1;
		cout << "Enter first number " << endl;
		cin >> num1;

		int num2;
		cout << "Enter second numer: " << endl;
		cin >> num2;

		//If the user enters 0 for the second number, division is impossible
		if (num2 == 0) {
			//We throw an exception to signal that an error has occurred
			//This immediately stops execution in the try block and looks for catch block
			throw 0;
		}
		cout << "Result: " << num1 / num2 << endl;
	}
	catch (...) {
		//The catch(...) block is a catch-all handler. It acts like a safety net and will catch any
		//exception thrown from the try block, no matter the type
		//This is useful for handling unexpected errors
		cout << "Error: Cannot divide by zero. " << endl;
	}
	cout << "\nExample 2: Specific Exception Handler --- " << endl;
	//Example 2: Handling a specific type of exception

	try {
		int num3;
		cout << "Enter third number: " << endl;
		cin >> num3;

		int num4;
		cout << "Enter fourth number: " << endl;
		cin >> num4;

		//The check should be for the divisor, num4
		if (num4 == 0) {
			//Here, we throw the integer value 0. This value can be used by the catch blcok
			throw 0;
		}

		cout << "Result: " << num3 / num4 << endl;
	}
	catch (int x) {//This catch block will only execute if an int type is thrown
		//The value that was thrown (0 in this case) is copied into the variable 'x'
		cout << "Error: Cannot divide by " << x << endl;
	}
	//You can have multiple catch blocks after a try block to handle different types of errors
	//eg catch (int e), catch(char e)

	cout << "\nExample 3: String Exception Handler --- " << endl;
	try {
		int age;
		cout << "Enter your age: " << endl;
		cin >> age;

		if (age < 0) {
			// Here, we throw a std::string with an error message.
			throw string("Age cannot be a negative number.");
		}

		cout << "Your age is: " << age << endl;
	}
	catch (string& e) { // This catch block will only execute if a string type is thrown.
		// The thrown string is caught by reference to avoid making a copy.
		cout << "Error: " << e << endl;
	}
//	catch (int x) { // You can still catch other types.
	//	cout << "Integer exception caught: " << x << endl;
//	}
}
