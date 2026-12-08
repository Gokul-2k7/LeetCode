class Solution:
    def intersection(self, nums1: List[int], nums2: List[int]) -> List[int]:
        nums3=set()
        for i in nums2:
            if i in nums1:
                nums3.add(i)
        return list(nums3)
