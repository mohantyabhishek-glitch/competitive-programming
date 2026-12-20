// Problem: Move Zeroes
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python3
// Verdict: Accepted
// URL: https://leetcode.com/problems/move-zeroes/
// Solved on: 2026-12-20T08:34:32.999Z

class Solution:
    def moveZeroes(self, nums: list[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        left = 0
        for i in range(len(nums)):
            if(nums[i] != 0):
                nums[left],nums[i] = nums[i],nums[left]
                left+=1
        