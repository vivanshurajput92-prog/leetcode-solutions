/*
 * Problem: Total Appeal of A String
 * Problem ID: 2340
 * Difficulty: Hard
 * Language: C++
 * Runtime: 21 ms
 * Memory: 13.8 MB
 * Synced From: LeetCode
 * Date: 2026-12-23
 */

class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size();
        long long last_state = 1;
        long long ans = 1;
        unordered_map<char,long long> m;
        m[s[0]] = 0;
        for(long long i=1;i<n;i++){
            long long last = -1;
            if(m.find(s[i]) != m.end()) last = m[s[i]];
            last_state = last_state + i - last;
            ans += last_state;
            m[s[i]] = i;
        }
        return ans;
    }
};