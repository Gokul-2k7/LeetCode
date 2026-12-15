class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int min=nums[0];
        int count=1;
        
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]-min>k)
            {
                count++;
                min=nums[i];
            }
        }
        return count;

    }
};