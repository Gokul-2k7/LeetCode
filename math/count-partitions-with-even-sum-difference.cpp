class Solution {
public:
    int countPartitions(vector<int>& nums) {
        vector<int> prefix;
        int n=nums.size();int count=0;
        prefix.push_back(nums[0]);
        for(int i=1;i<n;i++)
        {
            prefix.push_back(nums[i]+prefix[i-1]);
        }
        for(int i=0;i<n-1;i++)
        {
            if((prefix[i]-(prefix[n-1]-prefix[i]))%2==0) count+=1;
        }
        return count;
    }
};