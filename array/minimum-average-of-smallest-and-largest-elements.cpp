class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        int min=1000;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(min>nums[i]+nums[nums.size()-i-1])
                min=nums[i]+nums[nums.size()-i-1];
        }
        return (float)min/2;
    }
};