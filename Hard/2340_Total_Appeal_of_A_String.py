# Problem: Total Appeal of A String
# Problem ID: 2340
# Difficulty: Hard
# Language: Python
# Runtime: 150 ms
# Memory: 15.9 MB
# Synced From: LeetCode
# Date: 2026-12-23

class Solution(object):
    def appealSum(self, s):
        ans = 1
        last_app = {}
        last_app[s[0]] = 0
        last_state = 1
        for i in range(len(s)):
            if i == 0:
                continue
            last = last_app.get(s[i], -1)
            if last != -1:
                last_state = last_state + i - last
            else:
                last_state = last_state + i + 1
            ans += last_state
            last_app[s[i]] = i
        return ans   