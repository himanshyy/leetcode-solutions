class Solution(object):
    def isAnagram(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: bool
        """
        freq1 = {}
        freq2 = {}
        if len(s) != len(t):
            return False
        for i in range(len(s)):
            if s[i] in freq1:
                freq1[s[i]]+=1
            else:
                freq1[s[i]]=1
        for i in range(len(t)):
            if t[i] in freq2:
                freq2[t[i]]+=1
            else:
                freq2[t[i]]=1
        if freq1 != freq2:
            return False
        return True                    