/*
 * Problem: Find Center of Star Graph
 * Problem ID: 1916
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 98.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-31
 */

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) return edges[0][0];
        return edges[0][1];
    }
};