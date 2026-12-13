// Problem: First Unique Character in a String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/first-unique-character-in-a-string/
// Solved on: 2026-12-13T08:31:14.464Z

class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> freq;
        for(char ch:s){
            freq[ch]++;
        }
        for(int i = 0; i < (int)s.length(); i++){
            if(freq[s[i]] == 1){
                return i;
            }
        }
        return -1;
    }
};