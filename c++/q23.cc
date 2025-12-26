#include <iostream>
#include <climits>
using namespace std ;
int main(){
    int n,max,maximum,min;
    cout<<"enter the size of an array : ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array :\n";
    for(int i=0;i<n;i++){
        cout<<"the "<<i+1<<" element are :  ";
        cin>>arr[i];
    }
    
    // max=INT_MAX;
    // for(int i=0;i<n;i++){
    //     arr[i]<max;
    //     max=arr[i];

    // }
    max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            // arr[i]=max;
            max=arr[i];
        }
    }
        min=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }

        
    }
    cout<<"The maximum value in the array";
    cout<<endl;
    cout<<max;
    cout<<"The minimum value in the array";
    cout<<endl;
    cout<<min;
    return 0;
}