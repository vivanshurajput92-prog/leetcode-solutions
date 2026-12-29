/*
 * Problem: Possible Bipartition
 * Problem ID: 922
 * Difficulty: Medium
 * Language: C++
 * Runtime: 38 ms
 * Memory: 69.1 MB
 * Synced From: LeetCode
 * Date: 2026-12-29
 */

class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n);
        for(auto &p : dislikes){
            adj[p[0]-1].push_back(p[1]-1);
            adj[p[1]-1].push_back(p[0]-1);
        }
        vector<int> color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i] != -1) continue;
            queue<int> q;
            q.push(i);
            color[i] = 0;
            while(!q.empty()){
                int node = q.front();
                q.pop();
                for(auto &child : adj[node]){
                    if(color[child] != -1){
                        if(color[child] == color[node]) return false;
                        else continue;
                    }
                    else{
                        q.push(child);
                        color[child] = (color[node] == 0 ? 1 : 0);
                    }
                }
            }
        }
        return true;
    }
};