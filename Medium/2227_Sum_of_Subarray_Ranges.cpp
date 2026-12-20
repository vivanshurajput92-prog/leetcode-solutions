/*
 * Problem: Sum of Subarray Ranges
 * Problem ID: 2227
 * Difficulty: Medium
 * Language: C++
 * Runtime: 23 ms
 * Memory: 13.7 MB
 * Synced From: LeetCode
 * Date: 2026-12-20
 */

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for(int i=0;i<n;i++){
            long long mx = INT_MIN;
            long long mn = INT_MAX;
            for(int j=i;j<n;j++){
                mx = max(mx,1LL * nums[j]);
                mn = min(mn,1LL * nums[j]);
                ans += (mx - mn);
            }
        }
        return ans;
    }
};