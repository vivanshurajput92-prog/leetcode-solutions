/*
 * Problem: Minimum Deletions for At Most K Distinct Characters
 * Problem ID: 3871
 * Difficulty: Easy
 * Language: C++
 * Runtime: 4 ms
 * Memory: 11.5 MB
 * Synced From: LeetCode
 * Date: 2026-12-22
 */

class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char,int> m;
        int ct = 0,ans = 0;
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        vector<pair<int,char>> v;
        for(auto &p : m){
            v.push_back({p.second,p.first});
        }
        sort(v.rbegin(),v.rend());
        for(auto &p: v){
            if(ct >= k) ans += p.first;
            else ct++;
        }
        return ans;
    }
};