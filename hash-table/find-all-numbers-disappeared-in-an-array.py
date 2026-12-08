class Solution:
    def findDisappearedNumbers(self, num: List[int]) -> List[int]:
        for i in num:
            ind=abs(i)-1
            if num[ind]>0:
                num[ind]*=-1
        return [j+1 for j,k in enumerate(num) if k>0]
