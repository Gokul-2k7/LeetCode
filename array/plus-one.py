class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        num=0
        string=""
        for i in digits:
            string+=str(i)
        num=int(string)
        num+=1
        l=[]
        for i in str(num):
            l.append(int(i))
    
        return l
