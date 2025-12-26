// finding the intersection of two arrays
#include <iostream>
using namespace std;
int main(){
    int n,result,p;
    cout << "Enter size of the first  array: ";
    cin >> n;
    cout<<"Enter elements of first array: ";

    int arr[n];
    cout << "Enter elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout<<"Enter elements of first array: ";
    cin >> p;
    cout<<"The elements of 2 array : ";
    int arr2[p];
    for(int i=0;i<p;i++){
        cin >> arr2[p];
    }
    cout<<"The intersection of two arrays is: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            if(arr[i]==arr2[j]){
                cout<<arr[i]<<" ";
            }
        }
    }
    result=arr[0];
    for(int i=0;i<n;i++){
        if (arr[i]==result){
            cout<<arr[i]<<" ";
        }
        for(int j=0;j<p;j++){
           
        }
    }
    return 0;
}
    