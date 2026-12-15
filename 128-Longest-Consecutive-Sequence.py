class Solution:
    def longestConsecutive(self, nums: list[int]) -> int:
        nums = set(nums)
        res = 0
        for num in nums:
            if num-1 not in nums:
                streak = 1
                curr = num
                while curr+1 in nums:
                    streak+=1
                    curr+=1
                res = max(res, streak)
        return res