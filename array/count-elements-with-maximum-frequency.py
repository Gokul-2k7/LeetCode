class Solution:
    def maxFrequencyElements(self, nums: List[int]) -> int:
        l=[]
        for i in set(nums):
            l.append(nums.count(i))
        temp=max(l)
        val=0
        for i in nums:
            if temp in l:
                val+=temp
                l.remove(temp)
        return val