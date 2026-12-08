class Solution:
    def maximumLengthSubstring(self, s: str) -> int:
        max=0
        for i in range(len(s)):
            count=0
            d={}
            for j in range(i,len(s)):
                if s[j] in d:
                    if d[s[j]]>=2:
                        break
                    d[s[j]]+=1
                    count+=1
                else:
                    d[s[j]]=1
                    count+=1
            if(max<count):
                max=count
        return max