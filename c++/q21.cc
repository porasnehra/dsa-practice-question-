#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char s1[12] = "hello";
    char s2[] = "harry";
    strcat(s1,s2);
    cout<<s1<<endl;
    return 0;
}