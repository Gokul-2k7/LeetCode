class Solution:
    def canBeTypedWords(self, text: str, brokenLetters: str) -> int:
        word=text.split(" ")
        count=0
        for i in word:
            flag=0
            for j in i:
                if j in brokenLetters:
                    flag=1
            if flag==0:
                count+=1
        return count
                

                
            

            


                