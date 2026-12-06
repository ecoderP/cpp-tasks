// Written By Paul Onyebuchi
// Title: C++ CLASSES
// Description: This project designs a class called memberType.

#include <iostream>
#include "MemberType.h"

int main()
{
	// variables
	int num;
	double amount;
	
	// Creating a memberType object with constructor #1
	MemberType member1;

	member1.setMemberName("Charles Tailor");
	member1.setMemberId("987654321");
	member1.setNumBooksBought(5);
	member1.setAmountSpent(32.45);

	
	// Create a memberType object with constructor #2
	MemberType member2("John Doe", "123456789");

	cout << "Enter number of books bought by member 2: ";
	cin >> num;
	member2.setNumBooksBought(num);

	cout << "Enter amount spent by member 2: ";
	cin >> amount;
	member2.setAmountSpent(amount);


	
	// Displaying Data for member 1
	cout << "Data for member 1:\n";
	cout << "Name: " << member1.getMemberName() << endl;
	cout << "Member ID: " << member1.getMemberId() << endl;
	cout << "Number of books bought: " << member1.getNumBooksBought() << endl;
	cout << "Amount spent: $" << member1.getAmountSpent() << endl << endl;
	cout << "========================================\n\n\n";

	// Displaying Data for member 2
	cout << "Data for member 2:\n";
	cout << "Name: " << member2.getMemberName() << endl;
	cout << "Member ID: " << member2.getMemberId() << endl;
	cout << "Number of books bought: " << member2.getNumBooksBought() << endl;
	cout << "Amount spent: $" << member2.getAmountSpent() << endl;



	return 0;
}