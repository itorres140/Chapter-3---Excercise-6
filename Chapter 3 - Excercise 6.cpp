// Program File Name Chapter 3 Excercise 7.cpp : 
// Programmer: Isaac Torres
// Date: 9/19/2025
// Requirements:
	// A recipe calls for 1.5 cups of sugar, 1 cup of butter, and 2.75 cups of flour. It makes 48 cookies with these amounts. 
	// Write a program that asks the user how many cookies he or she wants to make, 
	// and then displays the number of cups of each ingredient needed for the specified number of cookies.

#include <iostream>
using namespace std;

int main()
{

// Declare variables
	float sugar, butter, flour;
		sugar = 1.5;
		butter = 1.0;
		flour = 2.75;

// Calculate the amount of each ingredient per cookie
	float sugarPerCookie, butterPerCookie, flourPerCookie;
		sugarPerCookie = sugar / 48;
		butterPerCookie = butter / 48;
		flourPerCookie = flour / 48;

// Ask the user how many cookies they want to make
	int cookies;
	cout << "How many cookies do you want to make? ";
	cin >> cookies;

// Display the amount of each ingredient needed for the specified number of cookies
	cout << "To make " << cookies << " cookies, you will need: " << endl;
	cout << (sugarPerCookie * cookies) << " cups of sugar" << endl;
	cout << (butterPerCookie * cookies) << " cups of butter" << endl;
	cout << (flourPerCookie * cookies) << " cups of flour" << endl;

	return 0;
}
