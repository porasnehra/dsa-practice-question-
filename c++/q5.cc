#include <iostream>
using namespace std;
int main (){
    for(int i=0;i<6;i++){
        for(int n=5;n>=i;n--){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;

}
/*
*****
****
***
**
*
*/