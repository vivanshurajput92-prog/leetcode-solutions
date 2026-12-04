/*
 * Problem: 3Sum
 * Problem ID: 15
 * Difficulty: Medium
 * Language: C++
 * Runtime: 47 ms
 * Memory: 29.1 MB
 * Synced From: LeetCode
 * Date: 2026-12-04
 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> result;
        for(int k=0;k<n-2;k++){
            if (k > 0 && nums[k] == nums[k - 1]) continue;
            int target = -1 * nums[k];
            int i = k+1,j = n-1;
            while(i < j){
                if(nums[i] + nums[j] == target){
                    result.push_back({nums[k],nums[i],nums[j]});
                    i++;j--;
                    while (i < j && nums[i] == nums[i - 1]) i++;
                    while (i < j && nums[j] == nums[j + 1]) j--;
                }
                else if(nums[i] + nums[j] < target){
                    i++;
                }
                else{
                    j--;
                }
            }
        }
        sort(result.begin(),result.end());
        return result;
    }
};