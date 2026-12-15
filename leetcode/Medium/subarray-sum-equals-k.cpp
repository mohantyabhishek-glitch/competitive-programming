// Problem: Subarray Sum Equals K
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/subarray-sum-equals-k/
// Solved on: 2026-12-15T01:22:04.324Z

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> abhi;
        abhi[0] = 1;
        int currSum = 0;
        int count = 0;
        for(int num: nums){
            currSum += num;
            if(abhi.count(currSum - k)){
                count += abhi[currSum - k];
            }
            abhi[currSum]++;
        }
        return count;
    }
};