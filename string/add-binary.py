class Solution:
    def addBinary(self, a: str, b: str) -> str:
        add_value=bin(int(a,2)+int(b,2))[2:]
        return(add_value)