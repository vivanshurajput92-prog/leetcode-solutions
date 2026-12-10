# Problem: Replace Elements in an Array
# Problem ID: 2388
# Difficulty: Medium
# Language: Python
# Runtime: 165 ms
# Memory: 58.4 MB
# Synced From: LeetCode
# Date: 2026-12-10

class Solution(object):
    def arrayChange(self, nums, operations):
        n = len(nums)
        m = {}
        for i in range(n):
            m[nums[i]] = i
        for i in range(len(operations)):
            idx = m.pop(operations[i][0])
            if idx == None:
                continue
            else:
                m[operations[i][1]] = idx
        ans = [0] * n
        for value,idx in m.items():
            ans[idx] = value
        return ans