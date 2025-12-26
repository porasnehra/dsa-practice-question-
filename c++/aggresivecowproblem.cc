#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isFeasible(vector<int> &stalls, int n, int k, int minDistance) {
    int count = 1; // Place first cow in the first stall
    int lastPosition = stalls[0];
    for(int i = 1; i < n; i++) {
        if(stalls[i] - lastPosition >= minDistance) {
            count++;
            lastPosition = stalls[i];
        }
        if(count == k) {
            return true;
        }
    }
    return false;
}
int aggressiveCows(vector<int> &stalls, int n, int k) {
    sort(stalls.begin(), stalls.end());

    int start = 0;
    int end = stalls[n - 1] - stalls[0];
    int result = -1;

    while(start <= end) {
        int mid = start + (end - start) / 2;

        if(isFeasible(stalls, n, k, mid)) {
            result = mid;
            start = mid + 1; // Try for a larger minimum distance
        } else {
            end = mid - 1; // Try for a smaller minimum distance
        }
    }
    return result;
}
int main() {
    vector<int> stalls = {1, 2, 8, 4, 9};
    int n = stalls.size();
    int k = 3;

    cout << aggressiveCows(stalls, n, k) << endl;
    return 0;
}