// Problem: Find All Numbers Disappeared in an Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python3
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/
// Solved on: 2026-12-20T09:14:35.948Z

class Solution:
    def findDisappearedNumbers(self, nums: list[int]) -> list[int]:
        maximum = len(nums)
        num = set(nums)
        abhi = []
        for i in range(1,maximum+1):
            if i not in num:
                abhi.append(i)
        return abhi
