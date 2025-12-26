// ...existing code...
#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of an array : ";
    if(!(cin>>n) || n<=0){
        cout<<"Invalid size\n";
        return 1;
    }

    vector<int> arr(n);
    cout<<"enter the elements of an array :\n";
    for(int i=0;i<n;i++){
        cout<<"the "<<i+1<<" element are :  ";
        cin>>arr[i];
    }

    int max = INT_MIN;
    int min = INT_MAX;
    for(int i=0;i<n;i++){
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }

    cout<<"The maximum value in the array\n"<<max<<"\n";
    cout<<"The minimum value in the array\n"<<min<<"\n";
    return 0;
}
// ...existing code...