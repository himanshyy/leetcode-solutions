class Solution(object):
    def longestCommonPrefix(self, strs):
        """
        :type strs: List[str]
        :rtype: str
        """
        output = ""
        ch = strs[0]
        for i in range(len(ch)):
            for j in range(1,len(strs)):
                if i >= len(strs[j]) or strs[j][i] != ch[i]:
                    return output
            output+=ch[i]  
        return output            
        