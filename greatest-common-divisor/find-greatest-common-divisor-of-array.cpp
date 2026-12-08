class Solution {
public:
    int findGCD(vector<int>& nums) {
        int min=9990,max=0,gcd=1;
        for(int i=0;i<nums.size();i++)
        {
            if(min>nums[i]) min=nums[i];
            if(max<nums[i]) max=nums[i];
        }
        for(int i=2;i<=min;i++)
        {
            if(min%i==0 && max%i==0) gcd=i;
        }
        return gcd;

    }
};