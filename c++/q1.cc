// write a code finding the area of circle 
#include <iostream>
using  namespace std;
#include <math.h>
int main(){
    int radius;
    cout<<"Enter the radius of the circle : ";
    cin>>radius;
    float area = 3.14 * radius * radius;
    cout<<"the are of the circle is "<<area;
    return 0;
}