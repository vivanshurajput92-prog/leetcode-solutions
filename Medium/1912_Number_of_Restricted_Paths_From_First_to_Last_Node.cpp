/*
 * Problem: Number of Restricted Paths From First to Last Node
 * Problem ID: 1912
 * Difficulty: Medium
 * Language: C++
 * Runtime: 152 ms
 * Memory: 165.7 MB
 * Synced From: LeetCode
 * Date: 2026-12-29
 */

class Solution {
    int M = 1e9 + 7;
private:
    long long f(int i,int n,vector<vector<pair<int,int>>> &adj,vector<long long> &dist,vector<int> &dp){
        if(i == n-1){
            return 1;
        }
        if(dp[i] != -1) return dp[i];
        long long sum = 0;
        for(auto &child : adj[i]){
            if(dist[child.first] < dist[i]) sum = (sum + f(child.first,n,adj,dist,dp)) % M;
            else continue;
        }
        return dp[i] = sum;
    }
public:
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto &edge : edges){
            adj[edge[0]-1].push_back({edge[1]-1,edge[2]});
            adj[edge[1]-1].push_back({edge[0]-1,edge[2]});
        }
        set<pair<int,int>> s;
        vector<long long> dist(n,1e18);
        s.insert({0,n-1});
        dist[n-1] = 0;
        while(!s.empty()){
            auto p = *s.begin();
            s.erase(s.begin());
            for(auto &child : adj[p.second]){
                if(child.second + p.first < dist[child.first]){
                    if(dist[child.first] != 1e9){
                        s.erase({dist[child.first], child.first});
                    }
                    dist[child.first] = child.second + p.first;
                    s.insert({dist[child.first],child.first});
                }
            }
        }
        vector<int> dp(n,-1);
        return (int)f(0,n,adj,dist,dp);
    }
};