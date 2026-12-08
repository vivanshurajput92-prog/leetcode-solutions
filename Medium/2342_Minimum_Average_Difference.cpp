/*
 * Problem: Minimum Average Difference
 * Problem ID: 2342
 * Difficulty: Medium
 * Language: C++
 * Runtime: 3 ms
 * Memory: 82.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-08
 */

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total_sum = 0;
        for(int i=0;i<n;i++){
            total_sum += 1LL * nums[i];
        }
        long long min_abs_diff = LLONG_MAX;
        int min_idx = -1;
        long long curr_sum = 0;
        for(int i=0;i<n;i++){
            curr_sum += 1LL * nums[i];
            long long first = (1LL * curr_sum) / (i+1);
            long long second = 0;
            if(n-i-1 > 0) second = (1LL * (total_sum - curr_sum)) / (n-i-1);
            long long avg_diff = abs(first - second);
            if(avg_diff < min_abs_diff){
                min_abs_diff = avg_diff;
                min_idx = i;
            }
        }
        return min_idx;
    }
};