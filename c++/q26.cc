// ...existing code...
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, find;
    cout<<"enter the size of an array : ";
    if(!(cin >> n) || n <= 0){
        cout << "Invalid size\n";
        return 1;
    }

    vector<int> arr(n);
    cout<<"enter the elements of an array :\n";
    for(int i = 0; i < n; ++i){
        cout<<"the "<< i+1 <<" element is: ";
        cin >> arr[i];
    }

    cout<<"Enter the element to find : ";
    if(!(cin >> find)){
        cout << "Invalid input\n";
        return 1;
    }

    bool found = false;
    for(int i = 0; i < n; ++i){
        if(find == arr[i]){
            cout << "The element is present at position (1-based): " << (i + 1) << '\n';
            found = true;
            break;
        }
    }
    if(!found){
        cout << "The number is not present in the array\n";
    }

    return 0;
}

