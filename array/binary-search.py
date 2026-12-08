class Solution:
    def search(self, nums, target):
        low,high=0,len(nums)-1
        mid=high//2
        while low<=high:
            if nums[mid]==target:
                return mid
            elif nums[mid]>target:
                high=mid-1
                mid=(high+low)//2
            elif nums[mid]<target:
                low=mid+1
                mid=(high+low)//2

        return -1
            