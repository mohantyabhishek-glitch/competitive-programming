// Problem: Relative Ranks
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/relative-ranks/
// Solved on: 2026-12-14T10:17:40.218Z

class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = static_cast<int>(score.size());
        priority_queue<pair<int,int>> pq;
        for(int i = 0; i < n; i++){
            pq.push({score[i], i});
        }
        vector<string> answer(n);
        int rank = 1;
        while(!pq.empty()){
            int idx = pq.top().second;
            pq.pop();

            if(rank == 1){
                answer[idx] = "Gold Medal";
            } else if(rank == 2){
                answer[idx] = "Silver Medal";
            } else if(rank == 3){
                answer[idx] = "Bronze Medal";
            } else{
                answer[idx] = to_string(rank);
            }
            ++rank;
        }
        return answer;
    }
};