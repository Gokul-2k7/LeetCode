from math import sqrt
class Solution:
    def areaOfMaxDiagonal(self, dimensions: List[List[int]]) -> int:
        D1={}
        for i in range(len(dimensions)):
            x=(dimensions[i][0])**2+(dimensions[i][1])**2
            if x in D1:
                D1[x]=max(D1[x],dimensions[i][0]*dimensions[i][1])
                continue
            D1[x]=dimensions[i][0]*dimensions[i][1]
        d1=max(D1.keys())
        return D1[d1]