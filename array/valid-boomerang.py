class Solution:
    def isBoomerang(self, points: List[List[int]]) -> bool:
        import numpy as np
        va=np.array([points[0][0]-points[1][0],points[0][1]-points[1][1]])
        vb=np.array([points[2][0]-points[1][0],points[2][1]-points[1][1]])
        if np.cross(va,vb) == 0 :
            return False
        else:
            return True