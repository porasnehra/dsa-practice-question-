#include <iostream>
#include <cstring>
using namespace std;
int main(){
    struct employee
{
int code; // This declares a new user defined data type!
float salary;
char name[10];
}; // semicolon is important
struct employee e1; // creating a structure variable
strcpy(e1.name, "harry");
e1.code = 100;
e1.salary = 71.22;
struct employee harry = {100, 71.22, "harry"};
struct employee shubh = {0};
struct employee *ptr;
ptr = &e1;
// now we can print structure elements using:
cout<<(*ptr).code;

    return 0;
}