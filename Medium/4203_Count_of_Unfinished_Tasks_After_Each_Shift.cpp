/*
 * Problem: Count of Unfinished Tasks After Each Shift
 * Problem ID: 4203
 * Difficulty: Medium
 * Language: C++
 * Runtime: 26 ms
 * Memory: 162.4 MB
 * Synced From: LeetCode
 * Date: 2026-12-25
 */

class Solution {
private:
    int f(vector<long long> &pf_tasks,int target,int lo,int hi,long long initial_sum){
        while(hi - lo > 1){
            int mid = lo + (hi - lo)/2;
            if(pf_tasks[mid]-initial_sum <= target) lo = mid;
            else hi = mid-1;
        }
        if(pf_tasks[hi] - initial_sum <= target) return hi;
        else if(pf_tasks[lo] - initial_sum <= target) return lo;
        return -1;
    }
public:
    vector<int> countTasks(vector<int>& tasks, vector<int>& shifts) {
        int n = tasks.size();
        int m = shifts.size();
        vector<long long> pf_tasks(n,0);
        pf_tasks[0] = tasks[0];
        for(int i=1;i<n;i++){
            pf_tasks[i] = (1LL*tasks[i] + pf_tasks[i-1]);
        }
        int lo = 0,hi = n-1;
        long long initial_sum = 0;
        vector<int> ans;
        for(int i=0;i<m;i++){
            int idx = f(pf_tasks,shifts[i],lo,hi,initial_sum);
            if(idx == -1){
                initial_sum += shifts[i];
                ans.push_back(hi - lo + 1);
            }
            else if(idx == n-1){
                initial_sum = 0;
                ans.push_back(0);
                lo = 0;
                hi = n-1;
            }
            else{
                lo = idx+1;
                initial_sum += pf_tasks[idx] + (shifts[i] - pf_tasks[idx]);
                ans.push_back(hi-lo+1);
            }
        }
        return ans;
    }
};