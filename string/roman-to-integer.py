class Solution:
    def romanToInt(self, s: str) -> int:
        mapdict={"I":1,"V":5,"X":10,"L":50,"C":100,"D":500,"M":1000}
        answer=0
        for index in range(len(s)-1):
            if mapdict[s[index]]<mapdict[s[index+1]]:
                answer-=mapdict[s[index]]
            else:
                answer+=mapdict[s[index]]
        return answer+mapdict[s[-1]]
            
