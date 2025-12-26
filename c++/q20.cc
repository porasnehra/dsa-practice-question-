#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char source[] = "harry";
    char target[30];
    strcpy (target,source);
    cout<<target;
    cout<<endl;
    return 0;
}