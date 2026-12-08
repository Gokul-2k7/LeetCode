class Solution:
    def maximum69Number (self, num: int) -> int:
        s=list(str(num))
        for n,i in enumerate(s):
            if i=='6':
                s[n]='9'
                return int("".join(s))
        return num
                   
