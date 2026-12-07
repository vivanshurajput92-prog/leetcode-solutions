/*
 * Problem: Minimum Number of Food Buckets to Feed the Hamsters
 * Problem ID: 2191
 * Difficulty: Medium
 * Language: C++
 * Runtime: 41 ms
 * Memory: 23.6 MB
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
        unordered_set<int> fill;
        for(int i=0;i<n;i++){
            if(s[i] == 'H'){
                if(fill.find(i-1) != fill.end()) continue;
                if(i < n-1 && s[i+1] == '.'){
                    fill.insert(i+1);
                    ct++;
                }
                else if(i > 0 && s[i-1] == '.'){
                    fill.insert(i-1);
                    ct++;
                }
            }
        }
        return ct;
    }
};