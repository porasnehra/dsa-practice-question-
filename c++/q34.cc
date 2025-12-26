#include <iostream>
using namespace std;
int findSingle(int arr[], int size) {
    int result = 0;
    for (int i = 0; i < size; i++) {
        result ^= arr[i];
    }
    return result;
}
int main(){
    // int i;
    int arr[5] = {1,1,2,2,3};
    findSingle(arr,5);
    cout<<findSingle(arr,5);
    return 0;
}