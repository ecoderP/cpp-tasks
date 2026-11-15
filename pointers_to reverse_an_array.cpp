// Written By Paul Onyebuchi
// Title: C++ POINTERS B
// Description: This project uses pointers to dynamically allocate an array, and create a copy of the array in reverse order.

#include <iostream>
#include <memory>
using namespace std;


// Function prototype
unique_ptr<int[]> reverseCopy(int [], int);

int main()
{
	// Constant for size of array
	const int ARR_SIZE = 10;

	// Array
	int numbers[ARR_SIZE] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

	// Call reverseCopy function and pass into a unique_ptr
	unique_ptr<int[]> arrPtr = reverseCopy(numbers, ARR_SIZE);

	// Displaying results
	cout << "========================" << endl;
	cout << "Original Array" << endl;
	cout << "========================" << endl;
	for (int index = 0; index < ARR_SIZE; index++)
		cout << numbers[index] << " ";

	cout << endl << endl;



	cout << "========================" << endl;
	cout << "Reverse Copied Array" << endl;
	cout << "========================" << endl;
	for (int index = 0; index < ARR_SIZE; index++)
		cout << arrPtr[index] << " ";
	cout << endl << endl;

	return 0;
}


// Function definition for reverseCopy function
unique_ptr<int[]> reverseCopy(int array[], int size)
{
	// Defining a unique_ptr smart pointer pointing to a dynamically allocated array of integers
	unique_ptr<int[]> arrCopyPtr(new int[size]);

	// Loop over the original array
	for (int i = 0; i < size; i++)
	{
		arrCopyPtr[size - 1 - i] = array[i];
	}

	return arrCopyPtr;
}
