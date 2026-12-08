class Solution:
    def isPalindrome(self, x: int) -> bool:
        sum,temp=0,x
        if x<0:
            return False
        while x:
            sum=sum*10+x%10
            x=x//10
        return sum==temp