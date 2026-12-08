class Solution:
    def generate(self, numRows: int) -> List[List[int]]:
        l=[]
        if numRows==1:
            return [[1]]
        for i in range(numRows):
            l.append([])
        for i in range(0,numRows):
            for j in range(i+1):
                if j==0 or j==i:
                    l[i].append(1)
                else:
                    l[i].append(l[i-1][j-1]+l[i-1][j])
        return l            