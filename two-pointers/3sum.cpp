class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<n-2;i++)
        {   if (i > 0 && nums[i] == nums[i-1]) continue;
            int r=i+1,l=n-1;
            while(r<l)
            {
                int sum=nums[i]+nums[r]+nums[l];
                if(sum==0) {
                    int flag=1;
                    if(flag) ans.push_back({nums[i],nums[r],nums[l]});
                    r++;l--;
                    while(r<l&& nums[r]==nums[r-1]) r++;
                    while(r<l&& nums[l]==nums[l+1]) l--;
                    }
                else if(sum>0) l--;
                else r++;
            }
        }
        return ans;
    }
};