class Solution {
public:
    int subarraySum(vector<int>& nums) {
        vector <int>prefix;
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {   sum+=nums[i];
            prefix.push_back(sum);
        }
        sum=0;
        for(int i=0;i<nums.size();i++)
        {
            if(i-nums[i]>0) sum+=prefix[i]-prefix[i-nums[i]-1];
            else sum+=prefix[i];
        }
        return sum;
    }
};