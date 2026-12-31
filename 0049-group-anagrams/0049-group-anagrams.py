class Solution(object):
    def groupAnagrams(self, strs):
        """
        :type strs: List[str]
        :rtype: List[List[str]]
        """
        freq={}

        for i in range(len(strs)):
            sort = ''.join(sorted(strs[i]))
            if sort in freq:
                freq[sort].append(strs[i])
            else:
                freq[sort] = [strs[i]]
        return list(freq.values())            
        

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna