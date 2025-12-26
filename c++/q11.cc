#include <stdio.h>
#include <iostream>
using namespace std;
// Function to compute the nth Fibonacci number using recursion
int fibonacci(int n) {
    if (n <= 0) return 0;      // base case: F(0) = 0
    if (n == 1) return 1;     // base case: F(1) = 1
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main() {
    int n;
    cout << "Enter a positive integer: ";
    if (!(cin >> n) || n < 0) {
        cout << "Please enter a non-negative integer.\n";
        return 1;
    }

    int result = fibonacci(n);
    cout << "Fibonacci number F(" << n << ") is: " << result << '\n';
    return 0;
}