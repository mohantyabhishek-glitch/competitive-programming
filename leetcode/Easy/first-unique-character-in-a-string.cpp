// Problem: First Unique Character in a String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/first-unique-character-in-a-string/
// Solved on: 2026-12-14T09:16:50.555Z

class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size();
        unordered_map<char, int> freq;
        for(auto ch: s){
            freq[ch]++;
        }
        for(int i = 0; i < n; i++){
            if(freq[s[i]] == 1){
                return i;
            }
        }
        return -1;
    }
};