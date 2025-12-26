#include <iostream>
#include <vector>
using namespace std;

int main() {
vector<int> vec{1,2,3,4,5,6};

cout << "size = " << vec.size() << endl;
vec.push_back(25);
vec.push_back(35);
vec.push_back(45);
cout << "after push back size = " << vec.size() << endl;

for(int val : vec) {
    cout << val << endl;
} 
return 0;
}