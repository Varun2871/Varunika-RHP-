from collections import Counter
class Solution:
    def longestPalindrome(self, s: str) -> int:
        length = 0
        for c in Counter(s).values():
            length += (c//2)*2
        if (length <len(s)):
            length +=1
        return(length)        

        