class Solution:
    def containsNearbyDuplicate(self, nums: List[int], k: int) -> bool:
        numdict={}
        for i,num in enumerate(nums):
            if num in numdict and i-numdict[num]<=k:
                return True
            numdict[num]=i
        return False
 