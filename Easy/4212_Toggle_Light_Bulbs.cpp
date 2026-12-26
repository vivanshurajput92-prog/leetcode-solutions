/*
 * Problem: Toggle Light Bulbs
 * Problem ID: 4212
 * Difficulty: Easy
 * Language: C++
 * Runtime: 3 ms
 * Memory: 33.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-26
 */

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);
        for (int b : bulbs) freq[b]++;
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (freq[i] % 2) ans.push_back(i);
        }
        return ans;
    }
};