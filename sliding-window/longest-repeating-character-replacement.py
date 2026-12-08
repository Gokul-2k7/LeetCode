class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        d={}
        i=0
        j=0
        max=0
        n=len(s)
        while(i<=j and j<n):
            if s[j] in d:
                d[s[j]]+=1
            else:
                d[s[j]]=1
            if(max<d[s[j]]):
                max=d[s[j]]
            if(j-i-max+1>k):
                d[s[i]]-=1
                i+=1
            j+=1
        return j-i
            
                
        