class Solution:
    def findLHS(self, nums: List[int]) -> int:
        d={}
        count=0
        max=0
        for i in nums:
            if i in d:
                d[i]+=1
            else:
                d[i]=1
        for i in nums:
            if(i+1 in d and max<d[i]+d[i+1]):
                max=d[i]+d[i+1]
        return max
        