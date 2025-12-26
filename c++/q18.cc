#include <iostream>
using namespace std;

int binToDecimal(int binNum) {
    int ans = 0;
    int base = 1;  
    while (binNum > 0) {
        int rem = binNum % 10;
        ans += rem * base;
        binNum /= 10;
        base *= 2;
    }

    return ans;
}

int main() {
    int n;
    cin >> n;
    cout << binToDecimal(n);
    return 0;
}
