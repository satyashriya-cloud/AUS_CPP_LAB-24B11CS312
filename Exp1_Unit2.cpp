#include <iostream>
using namespace std;

// Inline function to calculate square
inline int square(int x) {
    return x * x;
}

// Function overloading: add() for different parameter types

// Add two integers
int add(int a, int b) {
    return a + b;
}

// Add two floating-point numbers
double add(double a, double b) {
    return a + b;
}

// Add three integers
int add(int a, int b, int c) {
    return a + b + c;
}

int main() {
    // Using inline function
    int num = 5;
    cout << "Square of " << num << " = " << square(num) << endl;

    // Using overloaded add() functions
    cout << "Sum of two integers (10, 20): " << add(10, 20) << endl;
    cout << "Sum of two doubles (5.5, 4.2): " << add(5.5, 4.2) << endl;
    cout << "Sum of three integers (1, 2, 3): " << add(1, 2, 3) << endl;

    return 0;
}

