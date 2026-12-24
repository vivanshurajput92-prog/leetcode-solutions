/*
 * Problem: Count Good Arrays
 * Problem ID: 4395
 * Difficulty: Medium
 * Language: C++
 * Runtime: 262 ms
 * Memory: 110.8 MB
 * Synced From: LeetCode
 * Date: 2026-12-24
 */

class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int M = 1e9 + 7;
        int n = nums.size();
        vector<long long> dp(102,0);
        vector<long long> curr(102,0);
        for(int i=1;i<=nums[0];i++) dp[i] = 1;
        for(int i=1;i<n;i++){
            for(int j=1;j<=nums[i];j++){
                curr[j] = (dp[j-1] + dp[j] + dp[j+1]) % M;
            }
            for(int j=nums[i]+1;j<102;j++){
                curr[j] = 0;
            }
            swap(dp,curr);
        }
        int ans = 0;
        for(int i=1;i<=100;i++){
            ans = (ans + dp[i]) % M;
        }
        return ans;
    }
};