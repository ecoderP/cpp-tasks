// Specification file for the Mortgage class
#ifndef MORTGAGE_H
#define MORTGAGE_H

#include <cmath>
using namespace std;

class Mortgage
{
private:
	double loan;				// dollar amount of the loan
	double rate;				// annual interest rate
	int years;					// number of years of the loan

public:
	Mortgage() 
	{ // Constructor to initialise the loan data
		loan = 0.00;
		rate = 0.00;
		years = 0;
	}

	void setLoan(double loanAmount) 
	{ // function to set loan principal
		if (loanAmount > 0)
		{
			loan = loanAmount;
		}
		else
		{
			loan = 0.00;
		}
	}

	void setRate(double loanRate) 
	{ // Function to set the interest rate on the mortgage
		if (loanRate > 0) 
		{ 
			rate = loanRate / 100; 
		}
		else {
			rate = 0.00;
		}
	}

	void setYears(int y)
	{ // Function to set the number of years for loan repayment
		if (y > 0) {
			years = y;
		}
		else {
			years = 0;
		}
	}

	
	double getLoan() const
	{
		return loan;
	}
	
	double getRate() const 
	{
		return rate;
	}

	int getYears() const
	{
		return years;
	}

	double getPayment() const
	{ // Calculates the monthly payment on the home mortgage
		// Avoids stale values 
		double term = pow((1 + rate / 12), (12 * years));

		if (years > 0)
		{
			return loan * (rate / 12) * term / (term - 1);
		}
		else
		{
			return 0.00;
		}
	}
		

	double getTotalPayment() const
	{ // Calculates total amount paid to the bank at the end of the loan period
		// Avoids stale values
		double term = pow((1 + rate / 12), (12 * years));

		if (years > 0)
		{
			return (loan * (rate / 12) * term / (term - 1)) * 12 * years;
		}
		else
		{
			return loan;
		}
	}
};

#endif
