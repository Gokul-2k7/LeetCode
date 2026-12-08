class Solution:
    def numberOfSubstrings(self, s: str) -> int:
        n=len(s)
        count=3
        l=0
        r=0
        d={}
        res=0
        while(l<n):
            while(r<n and len(d)<count):
                d[s[r]] = d.get(s[r], 0)+1
                r+=1
            if(len(d)<count):
                break
            res+=n-r+1
            d[s[l]]-=1
            if(d[s[l]]==0):
                del d[s[l]]
            l+=1
        return res

