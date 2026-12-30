/*
 * Problem: Nth Digit
 * Problem ID: 400
 * Difficulty: Medium
 * Language: C++
 * Runtime: 1 ms
 * Memory: 8.1 MB
 * Synced From: LeetCode
 * Date: 2026-12-30
 */

class Solution {
private:
    int digit(long long num){
        int x = 0;
        while(num){
            x++;
            num /= 10;
        }
        return x;
    }
    long long f(long long num){
        long long x = digit(num) - 1;
        long long digits = 0;
        for(int i=0;i<x;i++){
            digits += 1LL*(i+1)*pow(10,i);
        }
        digits = digits * 9LL;
        digits += ((x+1) * (num-1LL*pow(10,x)+1));
        return digits;
    }
public:
    int findNthDigit(int n) {
        long long lo = 1,hi = 1e10;
        while(hi - lo > 1){
            int mid = lo + (hi - lo)/2;
            if(f(mid) < 1LL*n) lo = mid+1;
            else hi = mid;
        }
        if(f(lo) >= 1LL*n){
            long long digits = f(lo-1);
            long long gap = n - digits;
            long long tbr = digit(lo) - gap;
            while(lo){
                if(tbr == 0) return lo % 10;
                lo /= 10;
                tbr--;
            }
        }
        else if(f(hi) >= 1LL*n){
            long long digits = f(hi-1);
            long long gap = n - digits;
            long long tbr = digit(hi) - gap;
            while(hi){
                if(tbr == 0) return hi % 10;
                hi /= 10;
                tbr--;
            }
        }
        return -1;
    }
};