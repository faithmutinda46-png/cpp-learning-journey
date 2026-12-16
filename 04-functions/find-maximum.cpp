#include<iostream>
using namespace std;

// Create a function to find the largest of three numbers.
int findMaximum(int firstNumber, int secondNumber, int thirdNumber){
	// Check if the first number is greater than the other two.
		if (firstNumber >= secondNumber && firstNumber >= thirdNumber){
	return firstNumber;
	// Check if the second number is greater than the other two.
	}else if (secondNumber >= firstNumber && secondNumber >= thirdNumber){
	return secondNumber;
	}else{
	// If neither the first nor second number is the largest, return the third.
		return thirdNumber;
	}
}

int main(){
	// Declare variables to store the three numbers.
	int firstNumber = 0;
	int secondNumber = 0;
	int thirdNumber = 0;

	// Ask the user to enter three numbers.
	cout << "Enter first number : ";
	cin >> firstNumber;
	cout << "Enter second number : ";
	cin >> secondNumber;
	cout << "Enter third number : ";
	cin >> thirdNumber;

	// Call the function and display the largest number.
	cout <<" The largest number is : " << findMaximum(firstNumber, secondNumber, thirdNumber);
		
	return 0;
}
