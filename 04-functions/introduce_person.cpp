#include<iostream>
#include<string>
using namespace std;

// Create a function that accepts a name and age and displays an introduction.
void introduce(string name,int age){
	// Display the introduction using the values passed to the function.
	cout << "Hello " << name << " ,You are " << age << " years old.";
	
}
int main(){
	introduce("Faith",25);
	return 0;
}
