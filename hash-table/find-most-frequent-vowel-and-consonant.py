class Solution:
    def maxFreqSum(self, s: str) -> int:
        lv=[0]
        lc=[0]
        for i in s:
            if i in 'aeiou':
                lv.append(s.count(i))
            else:
                lc.append(s.count(i))
        return max(lv)+max(lc)