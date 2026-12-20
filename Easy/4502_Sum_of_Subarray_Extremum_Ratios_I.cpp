/*
 * Problem: Sum of Subarray Extremum Ratios I
 * Problem ID: 4502
 * Difficulty: Easy
 * Language: C++
 * Runtime: 3 ms
 * Memory: 31.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-20
 */

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans = 0.0;
        for(int i=0;i<n;i++){
            int mx = INT_MIN;
            int mn = INT_MAX;
            for(int j=i;j<n;j++){
                mx = max(mx,nums[j]);
                mn = min(mn,nums[j]);
                ans += ((mx * 1.0)/mn);
            }
        }
        return ans;
    }
};