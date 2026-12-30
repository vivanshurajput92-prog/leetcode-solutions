/*
 * Problem: Kth Distinct String in an Array
 * Problem ID: 2163
 * Difficulty: Easy
 * Language: C++
 * Runtime: 21 ms
 * Memory: 24.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-30
 */

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        map<string,set<int>> s;
        for(int i=0;i<n;i++){
            s[arr[i]].insert(i);
        }
        map<int,string> m;
        for (auto& p : s) {
            if (p.second.size() == 1) {
                m.insert({*(p.second.begin()), p.first});
            }
        }
        for(auto &p : m){
            k--;
            if(k == 0) return p.second;
        }
        return "";
    }
};