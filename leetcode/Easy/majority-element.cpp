// Problem: Majority Element
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/majority-element/
// Solved on: 2026-12-13T08:42:03.338Z

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int abhi: nums){
            freq[abhi]++;
        }
        int maxCount = 0;
        int ans = 0;

        for(auto& p : freq){
            if(p.second>maxCount){
                maxCount = p.second;
                ans = p.first;
            }
        }
        return ans;
    }
};