/*
 * Problem: Possible Bipartition
 * Problem ID: 922
 * Difficulty: Medium
 * Language: C++
 * Runtime: 33 ms
 * Memory: 69.2 MB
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
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            if(vis[i] == 1) continue;
            queue<int> q;
            q.push(i);
            color[i] = 0;
            vis[i] = 1;
            while(!q.empty()){
                int node = q.front();
                q.pop();
                for(auto &child : adj[node]){
                    if(vis[child] == 1){
                        if(color[child] == color[node]) return false;
                        else continue;
                    }
                    else{
                        vis[child] = 1;
                        q.push(child);
                        color[child] = (color[node] == 0 ? 1 : 0);
                    }
                }
            }
        }
        return true;
    }
};