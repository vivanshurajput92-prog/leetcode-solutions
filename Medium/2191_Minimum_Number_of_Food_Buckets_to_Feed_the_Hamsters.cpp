/*
 * Problem: Minimum Number of Food Buckets to Feed the Hamsters
 * Problem ID: 2191
 * Difficulty: Medium
 * Language: C++
 * Runtime: 3 ms
 * Memory: 12.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-07
 */

class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i] == 'H'){
                if(i == 0 && s[i+1] != '.')
                    return -1;
                else if(i == n-1 && s[i-1] != '.')
                    return -1;
                else if(i > 0 && i < n-1 && s[i-1] != '.' && s[i+1] != '.')
                    return -1;
            }
        }
        int ct = 0;
        int last = -1;
        for(int i=0;i<n;i++){
            if(s[i] == 'H'){
                if(i > 0 && last == i-1) continue;
                if(i < n-1 && s[i+1] == '.'){
                    last = i+1;
                    ct++;
                }
                else if(i > 0 && s[i-1] == '.'){
                    last = i-1;
                    ct++;
                }
            }
        }
        return ct;
    }
};