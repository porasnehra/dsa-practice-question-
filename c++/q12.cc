#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of an array : ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array :\n";
    for(int i=0;i<n;i++){
        cout<<"the "<<i+1<<" element are :  ";
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<"the "<<i+1<<" element are :  ";
        cout<<arr[i];
        cout<<"\n";
    }


    return 0;
}