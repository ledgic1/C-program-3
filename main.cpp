#include <iostream>
using namespace std;

int main() {
    // Step 1: Declare variables to store user input
    int num1, num2, num3;

    // Step 2: Ask the user to enter three integers
    cout << "Enter three integer values: ";
    cin >> num1 >> num2 >> num3;

    // Step 3: Create pointers to dynamic memory for each variable
    int* ptr1 = new int;
    int* ptr2 = new int;
    int* ptr3 = new int;

    // Step 4: Store the values in the dynamically allocated memory
    *ptr1 = num1;
    *ptr2 = num2;
    *ptr3 = num3;

    // Step 5: Display the values of the variables
    cout << "\nValues stored in variables:" << endl;
    cout << "num1 = " << num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "num3 = " << num3 << endl;

    // Step 6: Display the values stored via pointers
    cout << "\nValues stored in pointers:" << endl;
    cout << "*ptr1 = " << *ptr1 << " at address " << ptr1 << endl;
    cout << "*ptr2 = " << *ptr2 << " at address " << ptr2 << endl;
    cout << "*ptr3 = " << *ptr3 << " at address " << ptr3 << endl;

    // Step 7: Free the dynamically allocated memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Step 8: Set pointers to nullptr after deletion for safety
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    // Step 9: Pause program before exiting so you can see output
    cout << "\nPress Enter to exit...";
    cin.ignore(); // Ignore leftover input from previous cin
    cin.get();    // Wait for Enter key

    return 0;
}

