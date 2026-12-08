class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int minarr=0,maxarr=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>nums[maxarr]) maxarr=i;
            if(nums[i]<nums[minarr]) minarr=i;
        }
        int right=n-min(maxarr,minarr);
        int left=max(maxarr,minarr);
        if(minarr==maxarr) return minarr < n-minarr-1 ? minarr+1 : n-minarr;
        int ans1= right;
        int ans2=left+1;
        int ans3=(n-minarr+maxarr)>n-maxarr+minarr ? n-maxarr+minarr+1 : n-minarr+maxarr+1;
        return min({ans1,ans2,ans3}); 
        
         
    }
};