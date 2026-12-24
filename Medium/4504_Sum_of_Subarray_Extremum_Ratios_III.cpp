/*
 * Problem: Sum of Subarray Extremum Ratios III
 * Problem ID: 4504
 * Difficulty: Medium
 * Language: C++
 * Runtime: 2 ms
 * Memory: 168.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-24
 */

class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ct = 1;
        long long ans = 0;
        for(int i=1;i<n;i++){
            if(nums[i] == nums[i-1]) ct++;
            else{
                ans += (ct*(ct+1)/2);
                ct = 1;
            }
        }
        ans += (ct * (ct+1))/2;
        return ans;
    }
};