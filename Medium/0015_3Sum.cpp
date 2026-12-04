/*
 * Problem: 3Sum
 * Problem ID: 15
 * Difficulty: Medium
 * Language: C++
 * Runtime: 43 ms
 * Memory: 29 MB
 * Synced From: LeetCode
 * Date: 2026-12-04
 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int n = nums.size();
        
        // Step 1: Sort the array
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < n - 2; i++) {
            // Skip duplicate elements for our fixed number 'i'
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue; 
            }
            
            // Step 2: Set up two pointers
            int left = i + 1;
            int right = n - 1;
            
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                
                if (sum < 0) {
                    left++; // We need a larger sum
                } else if (sum > 0) {
                    right--; // We need a smaller sum
                } else {
                    // We found a valid triplet!
                    result.push_back({nums[i], nums[left], nums[right]});
                    
                    // Move both pointers inward
                    left++;
                    right--;
                    
                    // Skip duplicates for the 'left' pointer
                    while (left < right && nums[left] == nums[left - 1]) {
                        left++;
                    }
                    // Skip duplicates for the 'right' pointer
                    while (left < right && nums[right] == nums[right + 1]) {
                        right--;
                    }
                }
            }
        }
        
        return result;
    }
};