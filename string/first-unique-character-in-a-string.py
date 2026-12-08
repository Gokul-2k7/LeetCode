class Solution:
    def firstUniqChar(self, s: str) -> int:
        d={}
        for n,i in enumerate(s):
            if i not in d:
                d[i]=1
            else:
                d[i]+=1
        for n,i in enumerate(s):
            if d[i]==1:
                return n
        return -1
            