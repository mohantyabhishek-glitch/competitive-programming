// Problem: Missing Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python3
// Verdict: Accepted
// URL: https://leetcode.com/problems/missing-number/
// Solved on: 2026-12-20T09:05:23.360Z

class Solution:
    def missingNumber(self, nums: list[int]) -> int:
        maximum = max(nums)
        for i in range(maximum+1):
            if i not in nums:
                return i
        return len(nums)