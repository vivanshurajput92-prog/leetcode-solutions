/*
 * Problem: Maximal Network Rank
 * Problem ID: 1738
 * Difficulty: Medium
 * Language: C++
 * Runtime: 628 ms
 * Memory: 31.7 MB
 * Synced From: LeetCode
 * Date: 2026-12-29
 */

class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int ct = 0;
                for(auto &road : roads){
                    if(road[0] == i || road[1] == i) ct++;
                    else if(road[0] == j || road[1] == j) ct++;
                }
                ans = max(ans,ct);
            }
        }
        return ans;
    }
};