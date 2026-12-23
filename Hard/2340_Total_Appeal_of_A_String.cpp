/*
 * Problem: Total Appeal of A String
 * Problem ID: 2340
 * Difficulty: Hard
 * Language: C++
 * Runtime: 3 ms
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
        vector<long long> last_app(26,-1);
        last_app[(s[0]-'a')] = 0;
        for(long long i=1;i<n;i++){
            last_state = last_state + i - last_app[(s[i]-'a')];
            ans += last_state;
            last_app[(s[i]-'a')] = i;
        }
        return ans;
    }
};