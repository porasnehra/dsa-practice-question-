#include <iostream>
using namespace std;
int main(){
    for(int i=0;i<5;i++){
        for(int n=0;n<i;i++){
            cout<<" ";
        }
        for(int j=5;j>i;j--){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;
}