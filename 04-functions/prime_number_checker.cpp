#include<iostream>
using namespace std;

// Create a function to check whether a number is prime.
bool isPrime(int number){
	// Numbers below 2 are not prime.
	if(number < 2){
		return false;
	}
	// Check whether the number is divisible by any number from 2 up to number - 1.
	for(int i = 2; i < number; i++){
		// If the number divides evenly, it is not prime.
		if(number % i == 0 ){
			return false;
		}
	}
	    // If no divisor is found, the number is prime.
	return true;
}


int main(){
	int number = 0;

	
     // Ask the user to enter a number.
	cout << "Enter a number : ";
	cin >> number;

	// Call the function and display whether the number is prime.
	if(isPrime(number)){
		cout << number << " is a prime number.";
	}else{
		cout << number << " is not a prime number.";
	}
	return 0;
}
