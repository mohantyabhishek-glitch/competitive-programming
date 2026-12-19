// Problem: Sum of Subarray Extremum Ratios I
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python3
// Verdict: Accepted
// URL: https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/
// Solved on: 2026-12-19T15:16:03.386Z

class Solution:
    def extremumRatioSum(self, nums: list[int]) -> float:
        sum = 0
        for i in range(len(nums)):
            for j in range(i,len(nums)):
                maximum = max(nums[i:j+1])
                minimum = min(nums[i:j+1])
                sum+=maximum/minimum
        return sum