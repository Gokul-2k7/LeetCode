class Solution:
    def nextGreaterElement(self, nums1: List[int], nums2: List[int]) -> List[int]:
        stack=[]
        output=[]
        new_dict={}
        for i in nums2:
            while stack and i>stack[-1]:
                new_dict[stack.pop()]=i
            stack.append(i)
        for i in nums1:
            if i in new_dict:
                output.append(new_dict[i])
            else:
                output.append(-1)
        return output
            