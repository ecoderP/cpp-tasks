// Written By Paul Onyebuchi
// Title: M11 Lab - C++ WAREHOUSE INVENTORY BINS
// Description: This project simulates inventory bins in house, using C++ Structures.

#include <iostream>
#include <iomanip>
using namespace std;

// Defining structure data
struct InventoryBins
{
	string description; // Part description
	int numParts;  // Number of parts in the bin
};

// Function prototypes
void displayInventory(const InventoryBins[], const int);

void addParts(InventoryBins [], int);
void removeParts(InventoryBins [], int);

int main()
{
	const int ARR_SIZE = 10;  // Number of bins in array 

	InventoryBins array[ARR_SIZE] = { // Array of all 10 bins
		{"Valve", 10},
		{"Bearing", 5},
		{"Bushing", 15},
		{"Coupling", 21},
		{"Flange", 7},
		{"Gear", 5},
		{"Gear Housing", 5},
		{"Vacuum Gripper", 25},
		{"Cable", 18},
		{"Rod", 12}
	};  

	// Other variables
	int userChoice = -1;  // user's choice of bin to add or remove
	int userOp = 0;  // user's choice of operation -- add or remove parts

	// Dispaly inventory bins in the warehouse
	displayInventory(array, ARR_SIZE);
	
	// Get user choice
	cout << "Enter a number between 1 to 10 to choose which bin to update.\n";
	cout << "Or type 0 to quit: ";
	cin >> userChoice;

	// If user enters a non integer character
	if (!cin >> userChoice)
	{
		cout << "***Invalid entry\n";
		cin.clear();
		cin.ignore(1000, '\n');

		// Ask again
		cout << "Enter a number between 1 to 10 to choose which bin to update.\n";
		cout << "Or type 0 to quit: ";
		cin >> userChoice;
	}
	
	// Exit program if user quits, else run loop
	while (userChoice != 0)
	{
		if ((userChoice > 0) and (userChoice <= ARR_SIZE))
		{
			cout << "\nWhat would you like to do today?\n";
			cout << "1. Add parts.\n";
			cout << "2. Remove parts.\n";
			cout << "Enter 1 or 2 to choose: ";
			cin >> userOp;
			
			// Call relevant functions based on user's choice
			switch (userOp)
			{
				case 1: 
					addParts(array, userChoice);
					break;
				case 2:
					removeParts(array, userChoice);
					break;
				default:
					cout << "\nInvalid selection! Try again.***\n\n";
					cin.clear();
					cin.ignore(1000, '\n');
					break;
			}
				
		}
		else
			cout << "Invalid entry. Please try again.\n" << endl;

		// Display inventory bins in the warehouse and get user choice
		displayInventory(array, ARR_SIZE);

		// Get user choice
		cout << "Enter a number between 1 to 10 to choose which bin to update.\n";
		cout << "Or type 0 to quit: ";
		cin >> userChoice;

		// If user enters a non integer character
		if (!cin >> userChoice)
		{
			cout << "***Invalid entry\n";
			cin.clear();
			cin.ignore(1000, '\n');

			// Ask again
			cout << "Enter a number between 1 to 10 to choose which bin to update.\n";
			cout << "Or type 0 to quit: ";
			cin >> userChoice;
		}
	
	}

	cout << "\nThis session has ended. Goodbye!\n";

	return 0;
}

// Function definitions
// Display function
void displayInventory(const InventoryBins arr[], int size)
{
	cout << "\n";
	cout << "====================================================\n";
	cout << "WAREHOUSE INVENTORY BINS\n\n";
	cout << "----------------------------------------------------\n";
	cout << left << setw(5) << "S/N";
	cout << left << setw(15)
		<< "Part Description" << "    " << "Number of parts in the bin\n";
	cout << "----------------------------------------------------\n";

	for (int i = 0; i < size; i++)
	{
		cout << setw(5) << i + 1;
		cout << left << setw(15) << arr[i].description << "     " << arr[i].numParts << "\n";
	}
	cout << endl << endl;
}

// Function definition for adding parts
void addParts(InventoryBins arr[], int userChoice)
{
	int num{}; // Amount of parts to add

	// User amount of parts to add to the bin
	cout << "\nEnter the number of parts to add to " << arr[userChoice - 1].description << " bin: ";
	cin >> num;

	// Make sure user entered an acceptable entry
	if ((num < 0) || (!cin >> num))
	{
		cout << "\n** invalid entry! Must be a number and cannot be negative.\n";
		cin.clear();
		cin.ignore(1000, '\n');
	}
	else if ((arr[userChoice -1].numParts + num) < 31)
	{
		arr[userChoice - 1].numParts += num;
	}
	else
	{
		cout << "\n** Too high! Total parts should not exceed 30.\n\n";
	}
		

}

// Function definition for removing parts
void removeParts(InventoryBins arr[], int userChoice)
{
	int num{}; // Amount of parts to remove

	// User amount of parts to remove from the bin
	cout << "\nEnter the number of parts to remove from " << arr[userChoice - 1].description << " bin: ";
	cin >> num;

	if ((num < 0) || (!cin >> num))
	{
		cout << "\n** invalid entry! Must be a number and cannot be negative.\n";
		cin.clear();
		cin.ignore(1000, '\n');
	}
	else if ((arr[userChoice - 1].numParts - num) >= 0)
	{   // Since number of parts in the bin cannot be 0.
		// It also cannot exceed 30 since this is a subtraction operation
		arr[userChoice - 1].numParts -= num;
	}
	else
		cout << "\nInvalid entry. You do not have upto " << num << " parts in that bin.\n\n";
}