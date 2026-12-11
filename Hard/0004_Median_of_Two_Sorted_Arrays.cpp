/*
 * Problem: Median of Two Sorted Arrays
 * Problem ID: 4
 * Difficulty: Hard
 * Language: C++
 * Runtime: N/A
 * Memory: N/A
 * Synced From: LeetCode
 * Date: 2026-12-11
 */

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        int i = 0,j = 0;
        vector<int> ans;
        while(i < n && j < m){
            if(nums1[i] <= nums2[j]){
                ans.push_back(nums1[i]);
                i++;
            }
            else{
                ans.push_back(nums2[j]);
                j++;
            }
        }
        while(i < n){
            ans.push_back(nums1[i]);
            i++;
        }
        while(j < m){
            ans.push_back(nums2[j]);
            j++;
        }
        double median;
        if((m+n)%2 != 0) median = ans[(m+n)/2];
        else median = (ans[(m+n)/2] + ans[(m+n)/2 - 1])/2.0;
        return median;
    }
};