#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n&&(n&(n-1))==0){
        cout<<"it is the power of 2";
    }
    else{
        cout<<"it is not a power of 2";
    }
}