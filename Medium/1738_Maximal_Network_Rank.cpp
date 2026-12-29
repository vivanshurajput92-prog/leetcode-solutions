/*
 * Problem: Maximal Network Rank
 * Problem ID: 1738
 * Difficulty: Medium
 * Language: C++
 * Runtime: 4 ms
 * Memory: 34.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-29
 */

class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<vector<int>> adj(n,vector<int>(n,0));
        vector<int> indegree(n,0);
        for(auto &road : roads){
            adj[road[0]][road[1]] = 1;
            adj[road[1]][road[0]] = 1;
            indegree[road[0]]++;
            indegree[road[1]]++;
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int ct = indegree[i] + indegree[j];
                if(adj[i][j] == 1) ct--;
                ans = max(ans,ct);
            }
        }
        return ans;
    }
};