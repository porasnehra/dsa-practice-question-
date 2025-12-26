// ...existing code...
#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n <= 1) return 1;      // base case: 0! = 1 and 1! = 1
    return n * factorial(n - 1);
}

int main() {
    int n;
    cout << "enter the number : ";
    if (!(cin >> n) || n < 0) {
        cout << "Please enter a non-negative integer.\n";
        return 1;
    }

    long long result = factorial(n);
    cout << "Factorial of " << n << " is: " << result << '\n';
    return 0;
}
