# Problem: Count Good Arrays
# Problem ID: 4395
# Difficulty: Medium
# Language: Python
# Runtime: 7769 ms
# Memory: 17.9 MB
# Synced From: LeetCode
# Date: 2026-12-24

class Solution(object):
    def countGoodArrays(self, nums):
        M = 1e9 + 7
        n = len(nums)
        dp = [0] * 102
        curr = [0] * 102
        for i in range(1,nums[0]+1):
            dp[i] = 1
        for i in range(1,n):
            for j in range(1,nums[i]+1):
                curr[j] = (dp[j-1] + dp[j] + dp[j+1]) % M
            for j in range(nums[i]+1,102):
                curr[j] = 0
            dp,curr = curr,dp

        ans = 0
        for i in range(102):
            ans = (ans + dp[i]) % M
        return int(ans)