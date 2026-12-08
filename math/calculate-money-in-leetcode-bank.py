class Solution:
    def totalMoney(self, n: int) -> int:
        q=n//7
        x=n-(7*q)
        Sum=28*q+7*q*(q-1)//2+x*(x+1)//2 + x*q
        return Sum

