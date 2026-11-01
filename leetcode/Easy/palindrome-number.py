// Problem: Palindrome Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python3
// Verdict: Accepted
// URL: https://leetcode.com/problems/palindrome-number/
// Solved on: 2026-11-01T13:26:28.922Z

class Solution:
    def isPalindrome(self, x: int) -> bool:
        if x < 0:
            return False
        
        real = x
        backward = 0

        while x>0:
            a = x % 10
            backward = backward * 10 + a
            x //=10
        
        return real == backward