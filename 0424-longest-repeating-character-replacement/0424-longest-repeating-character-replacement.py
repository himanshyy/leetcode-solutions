class Solution(object):
    def characterReplacement(self, s, k):
        """
        :type s: str
        :type k: int
        :rtype: int
        """
        freq={}
        left=0
        max_freq = 0
        answer=0
        for right in range(len(s)):
            if s[right] in freq:
                freq[s[right]]+=1
            else:
                freq[s[right]]=1;  
            max_freq = max(max_freq,freq[s[right]])
            while (right - left + 1) - max_freq > k:
                freq[s[left]]-=1
                left+=1
            answer=max(answer,right-left+1)
        return answer            

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna