#include <iostream>
using namespace std;
 int decimaltobinary(int n){
    while(n>0){
        int ans=0,power=1;
        int rem=n%2;
        n=n/2;
        ans=ans+rem*power;
        power=power*10;
        cout<<ans;
        
    }
 }
int main (){
    int n,rev=0;
    cin>>n;
    decimaltobinary(n);
    return 0;
}