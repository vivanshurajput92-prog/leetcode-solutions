/*
 * Problem: Total Appeal of A String
 * Problem ID: 2340
 * Difficulty: Hard
 * Language: C++
 * Runtime: 12 ms
 * Memory: 22.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-23
 */

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        // abb -> dp[2] = 2 + 1 + 1 = 4 -> abb,bb,b
        // abbc -> dp[3] =  3 + 2 + 2 + 1  = 8 -> abbc,bbc,bc,c 
        // abbcc -> dp[4] = 3 + 2 + 2 + 1 + 1 = 9 -> abbcc,bbcc,bcc,cc,c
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
        // abbca
        // a -> 1 -> a
        // ab -> 2 + 1 = 3 = dp[0] + 1 + 1 -> ab,b
        // abb -> 2 + 1 + 1 = 4 -> abb,bb,b = 1 + 3 + 2 - 2 = 4
        // abbc -> 3 + 2 + 2 + 1 = 8 -> abbc,bbc,bc,c = 4 + 1 + 3
        // abbca = [4] + 3 + 3 + 2 + 1 = 13 -> abbca,bbca,bca,ca,a => last = 0 -> 8 + 4 - 0 = 12
        // total = 12 + 8 + 4 + 3 + 1 = 28
    }
};