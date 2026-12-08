class Solution:
    def isPalindrome(self, s: str) -> bool:
        j=""
        for i in s.lower():
            if i.isalnum():
                j+=i
        return j[::-1]==j