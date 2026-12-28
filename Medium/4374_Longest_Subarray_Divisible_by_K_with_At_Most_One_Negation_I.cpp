/*
 * Problem: Longest Subarray Divisible by K with At Most One Negation I
 * Problem ID: 4374
 * Difficulty: Medium
 * Language: C++
 * Runtime: 1202 ms
 * Memory: 346.5 MB
 * Synced From: LeetCode
 * Date: 2026-12-28
 */

class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int max_len = 0;
        for(int i=0;i<n;i++){
            unordered_set<int> s;
            long long sum = 0;
            for(int j=i;j<n;j++){
                sum += nums[j];
                long long remove = (((long long)(2*nums[j])) % k + k) % k;
                s.insert(remove);
                long long curr_sum = ((sum % k) + k) % k;
                if(curr_sum == 0 || s.find(curr_sum) != s.end()) max_len = max(max_len,j-i+1);
            }
        }
        return max_len;
    }
};