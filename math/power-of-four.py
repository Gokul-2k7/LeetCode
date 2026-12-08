class Solution:
    def isPowerOfFour(self, n: int) -> bool:
        for i in range(0,n):
            if 4**i==n:
                return True
            if 4**i>n:
                break

        return False
