/*
 * Problem: Count Subarrays With Exactly Two Equal Endpoints
 * Problem ID: 4489
 * Difficulty: Medium
 * Language: C++
 * Runtime: 231 ms
 * Memory: 255.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-20
 */

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        int ans = 0;
        for(auto &p : m){
            ans += p.second - 1;
        }
        return ans;
    }
};