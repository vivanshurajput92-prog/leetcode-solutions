/*
 * Problem: Replace Elements in an Array
 * Problem ID: 2388
 * Difficulty: Medium
 * Language: C++
 * Runtime: 134 ms
 * Memory: 134 MB
 * Synced From: LeetCode
 * Date: 2026-12-10
 */

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m.insert({nums[i],i});
        }
        for(int i=0;i<operations.size();i++){
            if(m.find(operations[i][0]) != m.end()){
                int idx = m[operations[i][0]];
                m.erase(operations[i][0]);
                m.insert({operations[i][1],idx});
            }
        }
        vector<int> ans(n);
        for(auto &p : m){
            ans[p.second] = p.first;
        }
        return ans;
    }
};