/*
 * Problem: Replace All Digits with Characters
 * Problem ID: 1954
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 8.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-13
 */

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            if(i % 2 != 0) s[i] = (char)(s[i-1] + (s[i] - '0'));
        }
        return s;
    }
};