# Problem: Total Appeal of A String
# Problem ID: 2340
# Difficulty: Hard
# Language: Python
# Runtime: 123 ms
# Memory: 15.8 MB
# Synced From: LeetCode
# Date: 2026-12-23

class Solution(object):
    def appealSum(self, s):
        ans = 1
        last_app = {}
        last_app[s[0]] = 0
        last_state = 1
        for i in range(1,len(s)):
            last_state = last_state + i - last_app.get(s[i], -1)
            ans += last_state
            last_app[s[i]] = i
        return ans