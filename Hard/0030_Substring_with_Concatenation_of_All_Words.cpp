/*
 * Problem: Substring with Concatenation of All Words
 * Problem ID: 30
 * Difficulty: Hard
 * Language: C++
 * Runtime: 24 ms
 * Memory: 23.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-18
 */

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        int k = words[0].size();
        if (m * k > n)
            return {};

        unordered_map<string, int> word;
        for (auto& str : words) {
            word[str]++;
        }

        vector<int> ans;

        for (int offset = 0; offset < k; offset++) {
            unordered_map<string, int> curr;
            int i = offset, ct = 0;

            for (int j = offset; j + k <= n; j += k) {
                string sample = s.substr(j, k);

                if (word.find(sample) != word.end()) {
                    curr[sample]++;
                    ct++;

                    while (curr[sample] > word[sample]) {
                        string left = s.substr(i, k);
                        curr[left]--;
                        ct--;
                        i += k;
                    }
                    if (ct == m)
                        ans.push_back(i);
                } 
                else{
                    curr.clear();
                    ct = 0;
                    i = j + k;
                }
            }
        }

        return ans;
    }
};