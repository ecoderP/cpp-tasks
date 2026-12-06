#pragma once
#ifndef MEMBERTYPE_H
#define MEMBERTYPE_H
#include <string>
using namespace std;

class MemberType
{
private:
	string memberName;			// The name of the person
	string memberId;		// The member ID of the person
	int numBooksBought;		// The number of books bought by the person
	double amountSpent;		// The amount spent by the person on the books bought

public:
	// Constructor #1 - default constructor
	MemberType()
	{ // Initialises memberName, memberId, numBooksBought, and amountSpent.
		memberName = "";
		memberId = "";
		numBooksBought = 0;
		amountSpent = 0.00;
	}

	// Constructor #2 - Assigns value to name
	MemberType(string name, string id)
	{	// Assigns values to memberName, and memberId
		memberName = name;
		memberId = id;

		// Initialises numBooksBought and amountSpent
		numBooksBought = 0;
		amountSpent = 0.00;
	}

	// Mutator functions
	void setMemberName(string name)
	{
		memberName = name;
	}

	void setMemberId(string id)
	{
		memberId = id;
	}

	void setNumBooksBought(int num)
	{
		numBooksBought = num;
	}

	void setAmountSpent(double amount)
	{
		amountSpent = amount;
	}

	// Accessor functions
	string getMemberName() const
	{
		return memberName;
	}

	string getMemberId() const
	{
		return memberId;
	}

	int getNumBooksBought() const
	{
		return numBooksBought;
	}

	double getAmountSpent() const
	{
		return amountSpent;
	}
};


#endif
