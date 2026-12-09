/*
Lab: Lab01-T3
Name: Abdullah Khan
Roll no: 07
Date: 27-11-2026
Purpose: Bug Hunt.
*/

#include <iostream>
using namespace std; // BUG 1: Missing semicolon

int main()
{
	cout <<	"Welcome to the Lab!" << endl; // BUG 2: Missing Semicolon
	cout <<	"Today we learn \"C++\"." << endl; // BUG 3: Incorrect capitalization of cout
	cout <<	"Files are in C:\\Lab01" << endl; // BUG 4: Incorrect Backlash
	cout <<	"Bye!" << endl; // BUG 5: Missing closing quotation mark
	return 0;
}
