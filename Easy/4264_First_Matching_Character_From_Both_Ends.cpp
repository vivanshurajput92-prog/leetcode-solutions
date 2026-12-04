/*
 * Problem: First Matching Character From Both Ends
 * Problem ID: 4264
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 9 MB
 * Synced From: LeetCode
 * Date: 2026-12-04
 */

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i] == s[n-i-1]) return i;
        }
        return -1;
    }
};