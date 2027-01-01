/*
 * Problem: First Bad Version
 * Problem ID: 278
 * Difficulty: Easy
 * Language: C++
 * Runtime: 2 ms
 * Memory: 7.9 MB
 * Synced From: LeetCode
 * Date: 2027-01-01
 */

class Solution {
public:
    int firstBadVersion(int n) {
        int lo = 1,hi = n;
        while(hi - lo  > 1){
            int mid = lo + (hi - lo)/2;
            if(isBadVersion(mid)) hi = mid;
            else lo = mid + 1;
        }
        if(isBadVersion(lo)) return lo;
        else if(isBadVersion(hi)) return hi;
        return -1;
    }
};