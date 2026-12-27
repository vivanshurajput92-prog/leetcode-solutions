/*
 * Problem: Permutation Difference Between Two Strings II
 * Problem ID: 4490
 * Difficulty: Medium
 * Language: C++
 * Runtime: 97 ms
 * Memory: 109.7 MB
 * Synced From: LeetCode
 * Date: 2026-12-27
 */

class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        vector<vector<int>> pos(26);
        for (int i = 0; i < n; i++) {
            pos[s[i]-'a'].push_back(i);
        }

        vector<int> ptr(26,0);
        long long ans = 0;
        for (int j = 0; j < n; j++) {
            int c = t[j] - 'a';
            ans += abs(pos[c][ptr[c]++] - j);
        }
        return ans;
    }
};