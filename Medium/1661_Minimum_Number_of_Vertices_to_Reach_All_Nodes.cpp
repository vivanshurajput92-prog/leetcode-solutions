/*
 * Problem: Minimum Number of Vertices to Reach All Nodes
 * Problem ID: 1661
 * Difficulty: Medium
 * Language: C++
 * Runtime: 2 ms
 * Memory: 99 MB
 * Synced From: LeetCode
 * Date: 2026-12-29
 */

class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> ans;
        vector<int> indegree(n,0);
        for(auto &edge : edges){
            indegree[edge[1]]++;
        }
        for(int i=0;i<n;i++){
            if(indegree[i] == 0) ans.push_back(i);
        }
        return ans;
    }
};