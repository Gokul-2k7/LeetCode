class Solution:
    def transpose(self, matrix: List[List[int]]) -> List[List[int]]:
        mat=[]
        for j in range(len(matrix[0])):
            mat.append([])
            for i in range(len(matrix)):
                mat[j].append(matrix[i][j])
        return mat