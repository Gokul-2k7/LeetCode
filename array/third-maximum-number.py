class Solution:
    def thirdMax(self, nums: List[int]) -> int:
        l=list(set(nums))
        l.sort()
        return l[-3] if len(l)>=3 else l[-1]


