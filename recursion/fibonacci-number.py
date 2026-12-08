class Solution:
    def fib(self, n: int) -> int:
        a,b,sum=-1,1,0
        l=[]
        if n==0:
            return 0
        elif n==1:
            return 1
        for i in range(n):
            c=a+b
            l.append(c)
            a,b=b,c
        return l[-1]+l[-2]



        