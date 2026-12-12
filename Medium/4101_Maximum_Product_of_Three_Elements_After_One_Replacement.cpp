/*
 * Problem: Maximum Product of Three Elements After One Replacement
 * Problem ID: 4101
 * Difficulty: Medium
 * Language: C++
 * Runtime: 5 ms
 * Memory: 124 MB
 * Synced From: LeetCode
 * Date: 2026-12-12
 */

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int mxi = -1,smxi = -1;
        for(int i=0;i<n;i++){
            nums[i] = abs(nums[i]);
        }
        for(int i=0;i<n;i++){
            if(mxi == -1 || nums[i] > nums[mxi]) mxi = i;
        }
        for(int i=0;i<n;i++){
            if(i != mxi && (smxi == -1 || nums[i] > nums[smxi])) smxi = i;
        }
        long long mx = nums[mxi],smx = nums[smxi];
        long long ans = abs(1LL * mx * smx * 1e5);
        return ans;
    }
};