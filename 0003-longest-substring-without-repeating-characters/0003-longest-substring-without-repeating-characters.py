class Solution(object):
    def lengthOfLongestSubstring(self, s):
        """
        :type s: str
        :rtype: int
        """
        tri = []
        left = 0
        max_count = 0
        for right in range(len(s)):
            while s[right] in tri:
                tri.remove(s[left])
                left+=1 
            tri.append(s[right])
            max_count = max(max_count,right-left+1)
        return max_count        

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna