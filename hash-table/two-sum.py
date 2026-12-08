class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        ansdict={}   
        for i in range(len(nums)):
            if (target-nums[i]) in ansdict:
                return [ansdict[target-nums[i]],i]
            ansdict[nums[i]]=i
        



