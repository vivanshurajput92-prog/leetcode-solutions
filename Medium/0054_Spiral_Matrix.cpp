/*
 * Problem: Spiral Matrix
 * Problem ID: 54
 * Difficulty: Medium
 * Language: C++
 * Runtime: 0 ms
 * Memory: 9.4 MB
 * Synced From: LeetCode
 * Date: 2026-12-04
 */

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> ans;
        int u = 0,d = m-1,l = 0,r = n-1;
        while(u <= d && l <= r){
            for(int i=l;i<=r;i++){
                ans.push_back(matrix[u][i]);
            }
            u++;
            for(int i=u;i<=d;i++){
                ans.push_back(matrix[i][r]);
            }
            r--;
            if(d >= u){
                for(int i=r;i>=l;i--){
                    ans.push_back(matrix[d][i]);
                }
                d--;
            }
            if(l <= r){
                for(int i=d;i>=u;i--){
                    ans.push_back(matrix[i][l]);
                }
                l++;
            }
        }
        return ans;
    }
};