class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i=0,j=0;
        int one=0,zero=0;
        int n=nums.size();
        int max=0;
        while(i<n)
        {    while(j<n && zero<=k)
            {
                one+=nums[j];
                if(j-i-one+1 >k) break;
                zero=j-i-one+1;
                j++;
            }
            if(max<one+zero) max=one+zero;
            one-=nums[i];
            zero=j-i-one-1;
            i++;
        }
        return max;
    }
};