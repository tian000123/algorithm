#include<stdio.h>
#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int p = 0;
        int n = nums.size();
        for(int i = 0;i < n;i++){
            if(nums[i] != 0){
                nums[p] = nums[i];
                p++;
            }
        }
        for(int i = p;i < n;i++){
            nums[i] = 0;
        }
    }
};

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0;i < n;i++){
        cin >> nums[i];
    }
    Solution sol;
    sol.moveZeroes(nums);
    for(auto num : nums){
        cout << num << " ";
    }
    return 0;
}