/**
 * @file main.cpp
 * @brief A simple C++ learning project demonstrating fundamental programming concepts
 * 
 * This project covers:
 * - Basic functions and function calls
 * - Array manipulation
 * - Matrix operations
 * - Pass by value vs pass by reference
 * - Various commented examples for learning purposes
 */

#include <iostream>
using namespace std;

/**
 * @brief Level 1: Simple addition function
 * 
 * Demonstrates a basic function that takes two integers and returns their sum.
 * This is the simplest form of function - takes inputs, performs operation, returns result.
 * 
 * @param a First integer
 * @param b Second integer
 * @return Sum of a and b
 */
int add(int a, int b) {
    return a + b;
}

/**
 * @brief Level 2: Array reversal function
 * 
 * Reverses an array in-place by swapping elements from both ends.
 * Uses a two-pointer approach: starts from both ends and swaps elements
 * until reaching the middle.
 * 
 * @param arr Array to be reversed (modified in-place)
 * @param size Number of elements in the array
 */
void reverseArray(int arr[], int size) {
    // Swap elements from both ends until reaching the middle
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

/**
 * @brief Level 3: Find maximum value in a 2D matrix
 * 
 * Searches through a 2D matrix (array of arrays) to find the maximum value.
 * Assumes the matrix has 3 columns. Demonstrates nested loops for 2D array traversal.
 * 
 * @param matrix 2D array with 3 columns
 * @param rows Number of rows in the matrix
 * @return Maximum value found in the matrix
 */
int findMaxInMatrix(int matrix[][3], int rows) {
    int max = matrix[0][0];  // Initialize with first element
    
    // Traverse all elements in the matrix
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
            }
        }
    }
    return max;
}

/**
 * @brief Demonstrates pass by value
 * 
 * When a parameter is passed by value, the function receives a COPY of the variable.
 * Any changes made inside the function do NOT affect the original variable.
 * 
 * @param x Integer value (copy of original)
 */
void incrementByValue(int x) {
    x = x + 10;
    cout << "Inside incrementByValue: " << x << endl;
    // Note: Changes to x here don't affect the original variable
}

/**
 * @brief Demonstrates pass by reference
 * 
 * When a parameter is passed by reference (using &), the function receives
 * a reference to the ORIGINAL variable. Changes made inside the function
 * WILL affect the original variable.
 * 
 * @param x Integer reference (points to original variable)
 */
void incrementByReference(int &x) {
    x = x + 10;
    cout << "Inside incrementByReference: " << x << endl;
    // Note: Changes to x here directly modify the original variable
}



/**
 * @brief Main function - Entry point of the program
 * 
 * This function contains various commented-out examples demonstrating:
 * - Input/Output operations (cin/cout)
 * - Variables and data types
 * - Arithmetic operations
 * - Loops (while, for)
 * - Arrays and array manipulation
 * - Function calls
 * - Pass by value vs pass by reference
 * 
 * Uncomment the examples you want to test and run the program.
 * 
 * @return 0 on successful execution
 */
int main() {
        // ============================================
        // EXAMPLE: Basic Input/Output
        // ============================================
        // Variable to store data given by cin
        // string s;
        //
        // // Take input using cin
        // cin >> s;
        //
        // // Print output
        // cout << s;
        // return 0;

        // ============================================
        // EXAMPLE: Multiple Input Values
        // ============================================
        // Take multiple input using cin
        // string name;
        // int age;
        //
        // cin >> name >> age;
        //
        // cout << "Name : " << name << endl;
        // cout << "Age : " << age << endl;

        // ============================================
        // EXAMPLE: Output Formatting (endl and \n)
        // ============================================
        // Adding line while printing
        // cout<<"Hello World!";
        // cout<<endl;
        // cout<<"Hello World!";
        // cout<<endl;
        // cout<<"hello Mostafa\n Keep Going";
        // Printing Numbers
        // cout<<1;
        // cout<<2;
        // cout<<12<<" Is a number";
        // cout<<endl;
        // cout<<"12"<< " Is a string\n";

        // ============================================
        // EXAMPLE: Basic Arithmetic Operations
        // ============================================
        // MATH ON NUMBERS
        // cout << 1+2 << endl;
        // cout << 2*10 << endl;
        // cout << 10/2 << endl;
        // cout << 2-5 << endl;
        // cout << -2 << endl;

        // ============================================
        // EXAMPLE: Variables, Data Types, and Operators
        // ============================================
        // Data Type
        //int x = 55 ;
        // cout << x << endl;
        //int y = 100;
        // cout << y << endl;
        // cout << x+y << endl;
        // x++;
        // cout << x << endl;
        // y--;
        // cout << y << endl;
        // cout << ++x << endl;
        // cout << y-- << endl;
        // cout << (x < y) << endl;
        // cout << (x > y) << endl;
        // cout << (x >= y) << endl;
        // cout << (x <= y) << endl;

        // ============================================
        // EXAMPLE: Division and Modulus Operators
        // ============================================
        // Division and Modulus
        // Declare two integer variables
        // int a = 17;
        // int b = 5;
        //
        // // Perform division
        // int divisionResult = a / b;  // This gives the quotient (how many times b fits into a)
        //
        // // Perform modulus
        // int modulusResult = a % b;   // This gives the remainder after division
        //
        // // Display the results
        // cout << "Division of " << a << " by " << b << " gives: " << divisionResult << endl;
        // cout << "Modulus of " << a << " by " << b << " gives: " << modulusResult << endl;
        //
        // if (modulusResult < 2)
        //     cout << "Modulus is less than 2" << endl;
        // else
        //     cout << "Modulus is greater than 2" << endl;
        
        // ============================================
        // EXAMPLE: While Loop - Counting
        // ============================================
        // 🟢 Example 1: Count from 1 to 5
        // -------------------------------
        // int i = 1;
        // cout << "Example 1: Counting from 1 to 5" << endl;
        // while (i <= 5) {
        //     cout << "Count: " << i << endl;
        //     i++;
        // }
        //
        // cout << "\n-------------------------------\n";
        //
        // // ============================================
        // // EXAMPLE: While Loop - Sum of Digits
        // // ============================================
        // // 🟡 Example 2: Sum of digits of a number
        // // -----------------------------------------
        // int number = 12345;
        // int sum = 0;
        // int temp = number; // Store original number for display
        //
        // cout << "Example 2: Sum of digits of " << temp << endl;
        // while (number > 0) {
        //     int digit = number % 10; // Get last digit
        //     sum += digit;            // Add to sum
        //     number /= 10;            // Remove last digit
        // }
        // cout << "Sum of digits: " << sum << endl;
        //
        // cout << "\n-------------------------------\n";
        //
        // // ============================================
        // // EXAMPLE: While Loop - Password Retry System
        // // ============================================
        // // 🔴 Example 3: Password retry system (max 3 tries)
        // // -------------------------------------------------
        // string correctPassword = "Mostafa123";
        // string input;
        // int attempts = 0;
        // const int maxAttempts = 3;
        //
        // cout << "Example 3: Password Check (3 attempts max)" << endl;
        // while (attempts < maxAttempts) {
        //     cout << "Enter password: ";
        //     cin >> input;
        //
        //     if (input == correctPassword) {
        //         cout << "Access granted!" << endl;
        //         break;
        //     } else {
        //         cout << "Incorrect password. Try again." << endl;
        //         attempts++;
        //     }
        // }
        //
        // if (attempts == maxAttempts) {
        //     cout << "Too many failed attempts. Access denied." << endl;
        // }
        // ============================================
        // EXAMPLE: For Loop - Finding Maximum in Array
        // ============================================
        // Define a simple array
        // int numbers[] = {12, 45, 7, 89, 23, 56};
        //
        // // Initialize max with the first element
        // int max = numbers[0];
        //
        // // Loop through the array to find the max
        // for (int i = 1; i < 6; i++) {
        //     if (numbers[i] > max) {
        //         max = numbers[i];
        //     }
        // }
        //
        // // Output the maximum number
        // cout << "The maximum number is: " << max << endl;

        // ============================================
        // EXAMPLE: For Loop - Array Reversal
        // ============================================
        // Step 1: Create an array from 1 to 10
        // int arr[10];
        // for (int i = 0; i < 10; i++) {
        //     arr[i] = i + 1;
        // }
        //
        // // Step 2: Reverse the array in place
        // for (int i = 0; i < 5; i++) {
        //     int temp = arr[i];
        //     arr[i] = arr[9 - i];
        //     arr[9 - i] = temp;
        // }
        //
        // // Step 3: Print the reversed array
        // cout << "Reversed array: ";
        // for (int i = 0; i < 10; i++) {
        //     cout << arr[i] << " ";
        // }
        // ============================================
        // EXAMPLE: Function Calls - Level 1, 2, 3
        // ============================================
        // Function Calling
        // Call Level 1: Simple addition
        // int sum = add(5, 7);
        // cout << "Sum: " << sum << endl;
        //
        // // Call Level 2: Array reversal
        // int arr[] = {1, 2, 3, 4, 5};
        // reverseArray(arr, 5);
        // cout << "Reversed array: ";
        // for (int i = 0; i < 5; i++) {
        //     cout << arr[i] << " ";
        // }
        // cout << endl;
        //
        // // Call Level 3: Matrix maximum finding
        // int matrix[2][3] = {{3, 8, 1}, {9, 4, 7}};
        // int maxVal = findMaxInMatrix(matrix, 2);
        // cout << "Max in matrix: " << maxVal << endl;

        // ============================================
        // EXAMPLE: Pass by Value vs Pass by Reference
        // ============================================
        // Demonstrates the difference between passing parameters by value and by reference
        // int num1 = 5;
        // int num2 = 5;
        //
        // cout << "=== Pass by Value ===" << endl;
        // cout << "Before: " << num1 << endl;
        // incrementByValue(num1);
        // cout << "After: " << num1 << endl;   // unchanged - original value preserved
        //
        // cout << "\n=== Pass by Reference ===" << endl;
        // cout << "Before: " << num2 << endl;
        // incrementByReference(num2);
        // cout << "After: " << num2 << endl;   // changed - original value modified

        // Currently, main() returns without executing any code
        // Uncomment any of the examples above to test different concepts
        
        return 0;


    }
