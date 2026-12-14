// Problem: Substrings of Size Three with Distinct Characters
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/substrings-of-size-three-with-distinct-characters/
// Solved on: 2026-12-14T09:05:42.842Z

class Solution {
public:
    int countGoodSubstrings(string s) {
        int n =  s.size();
        if(n<3){
            return false;
        }
        int count = 0;
        for(int i = 0; i <= n-3; i++){
            char a = s[i];
            char b = s[i+1];
            char c = s[i+2];
            if(a != b && b != c && a != c){
                count++;
            }
        }
        return count;
    }
};