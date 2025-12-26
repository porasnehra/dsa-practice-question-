#include <iostream>
using namespace std;

long long convertToBinary(int n) {
    long long binary = 0;
    int remainder, i = 1;
    
    while (n != 0) {
        remainder = n % 2;
        n /= 2;
        binary += remainder * i;
        i *= 10;
    }
    return binary;
}

int main() {
    int decimal;
    cout << "Enter a decimal number: ";
    cin >> decimal;
    
    cout << decimal << " in decimal = " << convertToBinary(decimal) << " in binary" << endl;
    
    return 0;
}
