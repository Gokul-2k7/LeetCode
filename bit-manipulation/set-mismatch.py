class Solution:
    def findErrorNums(self, nums: List[int]) -> List[int]:
        x=sum(nums)
        y=sum(set(nums))
        k=len(nums)
        z=k*(k+1)//2
        return[x-y,z-y]

            

