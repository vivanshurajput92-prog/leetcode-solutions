/*
 * Problem: Minimum Lights to Illuminate a Road
 * Problem ID: 4330
 * Difficulty: Medium
 * Language: C++
 * Runtime: 16 ms
 * Memory: 277.7 MB
 * Synced From: LeetCode
 * Date: 2026-12-28
 */

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> ill(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i] == 0) continue;
            ill[max(0,i-lights[i])]++;
            ill[min(n-1,i+lights[i])+1]--;
        }
        int curr = 0;
        int ct = 0;
        int ans = 0;
        for(int i=0;i<n+1;i++){
            curr += ill[i];
            if(curr == 0 && i != n){
                ct++;
            }
            else{
                ans += ((ct+2)/3);
                ct = 0;
            }
        }
        ans += ((ct+2)/3);
        return ans;
    }
};