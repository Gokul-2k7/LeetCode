class Solution:
    def licenseKeyFormatting(self, s: str, k: int) -> str:
        l=s.split("-")
        j="".join(l)
        j=j[::-1]
        Str=""
        
            
        for i in range(1,int(len(j)/k)+1):
            Str+=j[(i-1)*k:i*k]+"-"
            
        if len(j)%k==0:
            Str= Str[::-1].upper()
            return Str[1:]

        else:
            rem=j[int(len(Str)-int(len(j)/k)):]
            Str=rem[::-1]+Str[::-1]
            return Str.upper()
        
