class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        reverse(nums.begin(),nums.end());
        int n=nums.size();
        int j=k%n;
        int i=0;
        for(int i=0;i<(k%n)/2;i++)
        {
            int temp=nums[i];
            nums[i]=nums[j-1];
            nums[j-1]=temp;
            j--;
        }
        j=n;
        for(;i<(n-k%n)/2;i++)
        {
            int temp=nums[i+k%n];
            nums[i+k%n]=nums[j-1];
            nums[j-1]=temp;
            j--;
        }
    }
};