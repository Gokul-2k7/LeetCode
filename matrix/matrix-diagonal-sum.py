class Solution:
    def diagonalSum(self, mat: List[List[int]]) -> int:
        n=len(mat)
        Sum=0
        i=0
        for j in range(n):
                if i==j and i+j==n-1 :
                    Sum+=mat[i][j]
                    i+=1
                    continue
                Sum+=mat[i][j]+mat[i][n-1-j]
                i+=1
        return Sum

        