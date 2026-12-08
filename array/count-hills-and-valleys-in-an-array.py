class Solution:
    def countHillValley(self, nums: List[int]): 
        j=0
        hill=0
        valley=0
        b=0
        c=len(nums)-1
        new=[]
        
        for i in nums[:c]:
            
            if i==nums[j+1]:
                j+=1
                continue
            else:
                j+=1
                new.append(i)        
        new.append(nums[c])

        for a in new[1:len(new)-1]:
           
            if a>new[b] and a>new[b+2]:
                hill+=1
            elif a<new[b] and a<new[b+2]:
                valley+=1

            b+=1
        return hill+valley