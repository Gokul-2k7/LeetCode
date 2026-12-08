class Solution {
public:
    bool one(vector<int>& nums,int n,int j)
    {
        for(int i=j;i<n;i++)
            if(!nums[i]) return 0;
        return 1;
    }
    int minOperations(vector<int>& nums) {
        int count=0;int i=0;
        int n=nums.size();
        for(i=0;i<n-2;i++)
        {
            if(one(nums,n,i)) return count;
            if(nums[i]==1) continue;
            nums[i]=1-nums[i];
            nums[i+1]=1-nums[i+1];
            nums[i+2]=1-nums[i+2];
            count++;
        }
        if(one(nums,n,i)) return count;
        return -1;
    }
}; 