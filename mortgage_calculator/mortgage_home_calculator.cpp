// Written By Paul Onyebuchi
// Title: HOME MORTGAGE CALCULATOR
// Description: This project designs a class that determines the monthly payment on a home mortgage.

#include <iostream>
#include <string>
#include <iomanip>

#include "Mortgage.h"
using namespace std;

// Function prototypes
double getUserValInput(const string&);
int getUserYearsInput(const string&);
void displayMortgageValues(Mortgage);


int main()
{
	Mortgage home;		// Home Mortgage object
	double val{};		// Mortgage values

	cout << "========================================================\n";
	cout << "HOME MORTGAGE PAYMENTS CALCULATOR\n";
	cout << "========================================================\n\n";

	// Input validation and setting for loan amount
	val = getUserValInput("Enter the dollar amount of the loan: $");
	home.setLoan(val);

	// Input validation and setting for interest rate on loan
	val = getUserValInput("Enter the percent rate for the mortage: %");
	home.setRate(val);

	// Input validation and setting for years of mortgage payments
	val = static_cast<int>(getUserYearsInput("Enter the number of years of mortage payments: "));
	home.setYears(val);

	// Display results
	cout << "========================================================\n";
	cout << "RESULTS\n";
	cout << "========================================================\n\n";

	// Format output and display loan values
	cout << fixed << setprecision(2);
	displayMortgageValues(home);
	

	return 0;
}

// Function definitions
double getUserValInput(const string& prompt)
{  // prompt argument passed by reference to avoid repeated copying to memory
	// This function gets user double input and validates it before returning double
	double val;

	while (true)
	{
		// Prompt user for input
		cout << prompt;

		if (!(cin >> val) || (val < 0))
		{
			cout << "Ivalid input! Value cannot be a negative number\n";
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else
		{
			return val;
		}
	}
}

int getUserYearsInput(const string& prompt)
{	// prompt argument passed by reference to avoid repeated copying to memory
	// This function gets user integer input and validates it before returning interger
	double val;

	while (true)
	{
		// Prompt user for input
		cout << prompt;

		if (!(cin >> val) || (val < 0))
		{
			cout << "Ivalid input! Value cannot be a negative number\n";
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else
		{
			return val;
		}
	}
}

void displayMortgageValues( Mortgage h)
{ // This function displays the loan values


	// Display all values and results
	cout << "Loan amount: $" << h.getLoan() << endl;
	cout << "Annual interest rate: " << h.getRate() << endl;
	cout << "Years of payments : " << h.getYears() << endl;
	cout << "Monthly payment: $" << h.getPayment() << endl;
	cout << "Total amount paid in the end: $" << h.getTotalPayment() << endl;
}