#include <iostream>
#include <climits>
using namespace std ;
int main(){
    int n,max,maximum,min,result,find;
    cout<<"enter the size of an array : ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array :\n";
    for(int i=0;i<n;i++){
        cout<<"the "<<i+1<<" element are :  ";
        cin>>arr[i];
    }
    cout<<"Enter the element to find : ";
    cin>>find;
    bool found = false;
for(int i=0; i<n; i++){
    if(find == arr[i]){
        cout << "The position of the element is " << i+1;
        found = true;
        break;
    }
}
if(!found){
    cout << "The number is not present in the array";
}

    
    
    
  return 0;
}