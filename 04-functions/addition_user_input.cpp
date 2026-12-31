#include<iostream>
using namespace std;

// Create a function that accepts two numbers and returns their sum.
int add(int firstNumber,int secondNumber){
	return firstNumber + secondNumber;
	
}
int main(){

// Declare variables to store the two numbers.
int firstNumber = 0;
int secondNumber = 0;

// Ask the user to enter the first number.
cout << "Enter first number: ";
cin >> firstNumber;
cout << "Enter second number: ";
cin >> secondNumber;
// Call the add function and display the sum.
cout <<"Sum of the numbers is : " << add(firstNumber,secondNumber);
return 0;
}

