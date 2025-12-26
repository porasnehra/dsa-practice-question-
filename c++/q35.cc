// write a function that takes a vector of integers where every element appears twice except for one. Find that single one.
#include <vector>
#include <iostream>
using namespace std;
class Solution {
public:
int singleNumber(vector<int>& nums) {
    int ans = 0;
    for(int val : nums) {
        ans = ans ^ val;
    }
    return ans;
}
};
int main(){
vector<int> nums = {4,1,2,1,2};
Solution sol;
cout<<sol.singleNumber(nums);
    return 0;
}