/*
 * Problem: Minimum Average Difference
 * Problem ID: 2342
 * Difficulty: Medium
 * Language: C++
 * Runtime: 18 ms
 * Memory: 94.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-08
 */

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pf(n,0);
        pf[0] = nums[0];
        for(int i=1;i<n;i++){
            pf[i] = 1LL * pf[i-1] + nums[i];
        }
        vector<long long> rpf(n,0);
        rpf[n-1] = nums[n-1];
        for(int i=n-2;i>=0;i--){
            rpf[i] = 1LL * rpf[i+1] + nums[i];
        }
        long long min_abs_diff = LLONG_MAX;
        int min_idx = -1;
        for(int i=0;i<n;i++){
            long long first = (1LL * pf[i]) / (i+1);
            long long second = 0;
            if(n-i-1 > 0) second = (1LL * rpf[i+1]) / (n-i-1);
            long long avg_diff = abs(first - second);
            if(avg_diff < min_abs_diff){
                min_abs_diff = avg_diff;
                min_idx = i;
            }
        }
        return min_idx;
    }
};