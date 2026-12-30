/*
 * Problem: Minimum Cost to Make All Array Elements Equal
 * Problem ID: 4437
 * Difficulty: Medium
 * Language: C++
 * Runtime: 125 ms
 * Memory: 236.1 MB
 * Synced From: LeetCode
 * Date: 2026-12-30
 */

class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> m;
        int ct = 1;
        for(int i=1;i<n;i++){
            if(nums[i] == nums[i-1]) ct++;
            else{
                if(m.find(nums[i-1]) == m.end()) m.insert({nums[i-1],ct});
                else if(m[nums[i-1]] < ct){
                    m[nums[i-1]] = ct;
                }
                ct = 1;
            }
        }
        if(ct > 0){
            if(m.find(nums[n-1]) == m.end()) m.insert({nums[n-1],ct});
            else if(m[nums[n-1]] < ct){
                m[nums[n-1]] = ct;
            }
        }
        long long ans = LLONG_MAX;
        for(int i=1;i<n-1;i++){
            int val = nums[i];
            ans = min(ans,1LL*(n-m[val])*val);
        }
        return ans;
    }
};