class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n,-1);
        vector<int> s;
        int j=0;
        for(int i=0;i<n*2;i++)
        {
            while(!s.empty() && nums[s.back()]<nums[i%n])
            {
                int index=s.back();
                res[s.back()]=nums[i%n];
                s.pop_back();
            }
            s.push_back(i%n);
            
        }
        return res;
    }
};