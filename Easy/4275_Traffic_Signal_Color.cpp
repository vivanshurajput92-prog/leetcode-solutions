/*
 * Problem: Traffic Signal Color
 * Problem ID: 4275
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 7.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-27
 */

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0) return "Green";
        else if(timer == 30) return "Orange";
        else if(timer > 30 && timer <= 90) return "Red";
        return "Invalid";
    }
};