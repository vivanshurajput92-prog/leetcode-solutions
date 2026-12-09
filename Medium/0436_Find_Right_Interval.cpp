/*
 * Problem: Find Right Interval
 * Problem ID: 436
 * Difficulty: Medium
 * Language: C++
 * Runtime: 28 ms
 * Memory: 35.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-09
 */

class Solution {
private:
    int f(int i,vector<vector<int>> &intervals,int end_i){
        int n = intervals.size();
        int lo = 0,hi = n-1;
        while(hi - lo > 1){
            int mid = lo + (hi - lo)/2;
            if(intervals[mid][0] >= end_i) hi = mid;
            else lo = mid+1;
        }
        if(intervals[lo][0] >= end_i) return intervals[lo][0];
        if(intervals[hi][0] >= end_i) return intervals[hi][0];
        return -1e9;
    }
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[intervals[i][0]] = i;
        }
        vector<vector<int>> intervals_copy = intervals;
        sort(intervals.begin(),intervals.end());
        vector<int> ans(n,-1);
        for(int i=0;i<n;i++){
            int start_j = f(i,intervals,intervals_copy[i][1]);
            if(start_j != -1e9) ans[i] = m[start_j];
        }
        return ans;
    }
};