#include <iostream>
using namespace std;
int sum(int n){
    return n*sum(n-1);
} 
int main(){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    sum(n);
    return 0;
}