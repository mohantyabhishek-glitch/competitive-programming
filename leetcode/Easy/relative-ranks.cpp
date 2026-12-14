// Problem: Relative Ranks
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/relative-ranks/
// Solved on: 2026-12-14T17:37:00.818Z

class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
         priority_queue<pair<int,int>> abhi;
         for(int i = 0; i < n; i++){
            abhi.push({score[i],i});
         };
         vector<string> shek(n);
         int rank = 1;

         while(!abhi.empty()){
            int idx = abhi.top().second;
            abhi.pop();
            if(rank == 1){
                shek[idx] = "Gold Medal";
            } else if(rank == 2){
                shek[idx] = "Silver Medal";
            } else if(rank == 3){
                shek[idx] = "Bronze Medal";
            } else{
                shek[idx] = to_string(rank);
            }
            ++rank;
         }
         return shek;
    }
};