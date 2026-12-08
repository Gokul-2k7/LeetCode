class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int> d;
        int i;int j=0;
        int n=nums.size();
        int max=0;
        for(i=0;i<n;i++)
        {   
            if(d[nums[i]]+1>k)  
                break;
            d[nums[i]]+=1;
        }
        while(i<n)
        {
            if(d[nums[i]]+1>k)
            {   if(i-j>max) max=i-j;
                d[nums[j]]--;
                j+=1;
                continue;
            }
            d[nums[i]]+=1;
            i++;
        }
        return (i-j>max)?i-j:max;

    }
};