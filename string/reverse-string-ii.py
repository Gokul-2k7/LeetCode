class Solution:
    def reverseStr(self, s: str, k: int) -> str:
        l,r=0,2*k
        a=""
        for i in range(0,len(s),2*k):
            a+=s[i:i+k][::-1]
            a+=s[i+k:i+2*k]
        return a