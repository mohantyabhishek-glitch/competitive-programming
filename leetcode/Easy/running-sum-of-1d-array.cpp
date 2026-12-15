// Problem: Running Sum of 1d Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/running-sum-of-1d-array/
// Solved on: 2026-12-15T00:38:07.313Z

 class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        for(int i = 1; i < nums.size();i++){
            nums[i]+=nums[i-1];
        }
        return nums;
    }
};