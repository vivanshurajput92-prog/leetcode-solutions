/*
 * Problem: Minimum Operations to Make Array Palindromic
 * Problem ID: 4470
 * Difficulty: Medium
 * Language: C++
 * Runtime: 283 ms
 * Memory: 268.3 MB
 * Synced From: LeetCode
 * Date: 2026-12-06
 */

class Solution {
    unordered_map<int,int> parent;
    int find(int x) {
        if (parent.find(x) == parent.end()) return parent[x] = x;
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ops = 0;
        for(int i=0;i<n;i++){
            int par_a = find(nums[i]);
            int par_b = find(nums[n-i-1]);
            if(par_a == par_b)continue;
            else{
                parent[par_a] = par_b;
                ops++;
            }
        }
        return ops;
    }
};