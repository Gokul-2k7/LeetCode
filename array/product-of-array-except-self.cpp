class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> prefix(n);
        vector<int> suffix(n);
        vector<int> answer(n);
        prefix[0]=1;
        suffix[0]=1;
        for(int i=1;i<n;i++)
        {
            prefix[i]=nums[i-1]*prefix[i-1];
            suffix[i]=nums[n-i]*suffix[i-1];
        }
        for(int i=0;i<n;i++)
        {
            answer[i]=prefix[i]*suffix[n-i-1];
        }
        return answer;
    }
};