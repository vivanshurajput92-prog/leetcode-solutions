/*
 * Problem: Second Largest Digit in a String
 * Problem ID: 1904
 * Difficulty: Easy
 * Language: C++
 * Runtime: 1 ms
 * Memory: 9.4 MB
 * Synced From: LeetCode
 * Date: 2027-01-02
 */

class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums(10,0);
        for(char &c : s){
            if(c >= '0' && c <= '9'){
                nums[c-'0']++;
            }
        }
        int ct = 0;
        for(int i=9;i>=0;i--){
            if(nums[i] > 0) ct++;
            if(ct == 2) return i;
        }
        return -1;
    }
};