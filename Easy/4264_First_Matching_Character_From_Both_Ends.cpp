/*
 * Problem: First Matching Character From Both Ends
 * Problem ID: 4264
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 8.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-04
 */

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for(int i=0;i<n/2 + 1;i++){
            if(s[i] == s[n-1-i]) return i;
        }
        return -1;
    }
};