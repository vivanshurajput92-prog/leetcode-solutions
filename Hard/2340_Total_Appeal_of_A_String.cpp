/*
 * Problem: Total Appeal of A String
 * Problem ID: 2340
 * Difficulty: Hard
 * Language: C++
 * Runtime: 11 ms
 * Memory: 22.7 MB
 * Synced From: LeetCode
 * Date: 2026-12-23
 */

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<long long> dp(n,0);
        dp[0] = 1;
        vector<int> last_app(26,-1);
        last_app[(s[0]-'a')] = 0;
        for(int i=1;i<n;i++){
            int last = last_app[(s[i]-'a')];
            if(last != -1) dp[i] = dp[i-1] + i*1LL - last*1LL;
            else{
                dp[i] = 1LL * i + 1LL + dp[i-1];
            }
            last_app[(s[i]-'a')] = i;
        }
        long long ans = 0;
        for(int i=0;i<n;i++){
            ans += dp[i];
        }
        return ans;
    }
};