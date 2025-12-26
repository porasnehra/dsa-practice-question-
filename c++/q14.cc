// write a code in c++ of giving inverse of the number 
#include <iostream>
using namespace std;
int main(){
    int n,rev=0,digit;
    cout<< "Enter the number : ";
    cin>>n;
    while(n!=0){
        digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    
    
    cout<<rev;
    return 0;
}