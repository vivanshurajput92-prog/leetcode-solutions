/*
 * Problem: Check If String Is a Prefix of Array
 * Problem ID: 2093
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 16.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-19
 */

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int ct = words[0].size();
        int j = 0;
        string sample = "";
        for (int i = 0; i < n; i++) {
            sample.push_back(s[i]);
            ct--;
            if (ct == 0) {
                if (sample != words[j]) {
                    return false;
                } else if (i == n - 1) {
                    return true;
                } else {
                    j++;
                    if (j == words.size()) return false;
                    ct = words[j].size();
                    sample.clear();
                }
            }
        }
        return sample.size() == 0;
    }
};