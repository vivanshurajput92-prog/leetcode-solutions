/*
 * Problem: Smallest String With Swaps
 * Problem ID: 1308
 * Difficulty: Medium
 * Language: C++
 * Runtime: 84 ms
 * Memory: 78.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-02
 */

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        for(auto &pair : pairs){
            adj[pair[0]].push_back(pair[1]);
            adj[pair[1]].push_back(pair[0]);
        }
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            if(vis[i]) continue;
            string substr;
            vector<int> index;
            queue<int> q;
            q.push(i);
            vis[i] = 1;
            while(!q.empty()){
                int node = q.front();
                substr.push_back(s[node]);
                index.push_back(node);
                q.pop();
                for(int &adjNode : adj[node]){
                    if(vis[adjNode]) continue;
                    q.push(adjNode);
                    vis[adjNode] = 1;
                }
            }
            sort(index.begin(),index.end());
            sort(substr.begin(),substr.end());
            for(int i=0;i<index.size();i++){
                s[index[i]] = substr[i];
            }
        }
        return s;
    }
};