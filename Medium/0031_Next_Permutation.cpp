/*
 * Problem: Next Permutation
 * Problem ID: 31
 * Difficulty: Medium
 * Language: C++
 * Runtime: 0 ms
 * Memory: 15.8 MB
 * Synced From: LeetCode
 * Date: 2026-12-21
 */

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int first = -1,second = -1,third = -1;
        for(int i=n-2;i>=0;i--){
            if(nums[i] < nums[i+1]){
                first = i;
                second = i+1;
                break;
            }
        }
        if(first == -1){
            sort(nums.begin(),nums.end());
        }
        else{
            for (int i = n - 1; i > first; i--) {
                if (nums[i] > nums[first]) {
                    swap(nums[first], nums[i]);
                    break;
                }
            }
            reverse(nums.begin() + first + 1, nums.end());
        }
    }
};