/*
 * Problem: Longest Arithmetic Sequence After Changing At Most One Element
 * Problem ID: 4230
 * Difficulty: Medium
 * Language: C++
 * Runtime: 36 ms
 * Memory: 227.1 MB
 * Synced From: LeetCode
 * Date: 2026-12-17
 */

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int diff = nums[1] - nums[0];
        vector<int> pref(n,2),suff(n,2);
        pref[0] = 0,suff[n-1] = 0;
        int ct = 2;
        for(int i=2;i<n;i++){
            if(nums[i] - nums[i-1] == diff) ct++;
            else{
                diff = nums[i] - nums[i-1];
                ct = 2;
            }
            pref[i] = ct;
        }
        diff = nums[n-1] - nums[n-2];
        ct = 2;
        for(int i=n-3;i>=0;i--){
            if(nums[i+1] - nums[i] == diff) ct++;
            else{
                diff = nums[i+1] - nums[i];
                ct = 2;
            }
            suff[i] = ct;
        }
        int ans = 3;
        for (int i=0;i<n;i++) {
            if (i > 0) ans = max(ans, pref[i-1]+1);
            if (i < n-1) ans = max(ans, suff[i+1]+1);
            if (i > 0 && i < n-1) {
                long long gap = (long long)nums[i+1] - nums[i-1];
                if (gap % 2 == 0) {
                    long long d = gap / 2;
                    int leftLen = (i >= 2 && (long long)nums[i-1] - nums[i-2] == d) ? pref[i-1] : 1;
                    int rightLen = (i <= n-3 && (long long)nums[i+2] - nums[i+1] == d) ? suff[i+1] : 1;
                    ans = max(ans, leftLen + 1 + rightLen);
                }
            }
        }
        return ans;
    }
};