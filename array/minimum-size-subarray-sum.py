class Solution:
    def minSubArrayLen(self, target: int, nums: List[int]) -> int:
        right,left,subArray=0,0,0
        minimum=100009
        while right<len(nums):
            subArray+=nums[right]
            while subArray>=target:
                minimum=min(minimum,right-left+1)
                subArray-=nums[left]
                left+=1
            right+=1
        return 0 if minimum==100009 else minimum
        