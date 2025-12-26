#include <iostream>
using namespace std;

void intersection(int a[], int n, int b[], int m) {
    int result[100]; // assume maximum intersection length
    int resIndex = 0;

    for(int i = 0; i < n; ++i) {
        // Check if a[i] is in b[]
        for(int j = 0; j < m; ++j) {
            if(a[i] == b[j]) {
                // Check if already added to result (no duplicates)
                bool alreadyAdded = false;
                for(int k = 0; k < resIndex; ++k) {
                    if(result[k] == a[i]) {
                        alreadyAdded = true;
                        break;
                    }
                }
                if(!alreadyAdded) {
                    result[resIndex++] = a[i];
                }
                break; // Move to next a[i]
            }
        }
    }

    // Print intersection
    for(int i = 0; i < resIndex; ++i) {
        cout << result[i] << " ";
    }
    cout << endl;
}

int main() {
    int a[] = {1, 2, 3, 2, 1};
    int b[] = {3, 2, 2, 3, 3, 2};
    int n = sizeof(a)/sizeof(a[0]);
    int m = sizeof(b)/sizeof(b[0]);

    intersection(a, n, b, m);

    return 0;
}
