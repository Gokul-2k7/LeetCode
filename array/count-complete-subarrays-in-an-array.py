class Solution:
    def countCompleteSubarrays(self, nums: List[int]) -> int:
        n=len(nums)
        count=len(set(nums))
        i=0
        j=0
        res=0
        d={}
        while(i<=n-count):
            while(j<n and len(d)<count):
                if nums[j] in d:
                    d[nums[j]]+=1
                else:
                    d[nums[j]]=1
                j+=1
            if(len(d)<count):
                break
            res+=n-j+1
            d[nums[i]]-=1
            if(d[nums[i]]==0):
                d.pop(nums[i])
            i+=1    
        return res

