//printing the unique value int he array 
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int uniqueValue = 0;
    for (int i = 0; i < n; i++) {
        uniqueValue ^= arr[i]; // Using XOR to find the unique element
    }

    cout << "The unique element in the array is: " << uniqueValue << endl;

    return 0;
}