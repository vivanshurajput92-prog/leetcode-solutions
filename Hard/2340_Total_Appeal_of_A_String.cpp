/*
 * Problem: Total Appeal of A String
 * Problem ID: 2340
 * Difficulty: Hard
 * Language: C++
 * Runtime: 2 ms
 * Memory: 13.8 MB
 * Synced From: LeetCode
 * Date: 2026-12-23
 */

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long last_state = 1;
        long long ans = 1;
        vector<int> last_app(26,-1);
        last_app[(s[0]-'a')] = 0;
        for(int i=1;i<n;i++){
            int last = last_app[(s[i]-'a')];
            if(last != -1) last_state = last_state + i*1LL - last*1LL;
            else{
                last_state = 1LL * i + 1LL + last_state;
            }
            ans += last_state;
            last_app[(s[i]-'a')] = i;
        }
        return ans;
    }
};