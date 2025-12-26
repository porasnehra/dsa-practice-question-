#include <iostream>
#include <vector>
using namespace std;
bool isValid(vector<int> &boards, int n, int k, int maxLength) {
    int painters = 1;
    int currentLength = 0;

    for(int i = 0; i < n; i++) {
        if(boards[i] > maxLength) {
            return false;
        }

        if(currentLength + boards[i] <= maxLength) {
            currentLength += boards[i];
        } else {
            painters++;
            currentLength = boards[i];
        }
    }
    return painters <= k;
}
int allocatePainters(vector<int> &boards, int n, int k) {
    if(k > n) {
        return -1;
    }

    int sum = 0;
    int ans = -1;

    for(int i = 0; i < n; i++) {
        sum += boards[i];
    }

    int start = 0, end = sum;
    while(start <= end) {
        int mid = start + (end - start) / 2;

        if(isValid(boards, n, k, mid)) {
            ans = mid;
            end = mid - 1;
        } else {
            start = mid + 1;
        }
    }
    return ans;
}
int main() {
    vector<int> boards = {10, 20, 30, 40};
    int n = boards.size();
    int k = 2;

    cout << allocatePainters(boards, n, k) << endl;
    return 0;
}