class Solution(object):
    def longestConsecutive(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        num_set = set(nums)
        longest = 0
        for i in num_set:
            if i-1 not in num_set:
                current = i
                count = 1
                while current+1 in num_set:
                    current+=1
                    count+=1    
                longest = max(longest,count)
        return longest        