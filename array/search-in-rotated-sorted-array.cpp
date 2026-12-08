class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        int n=-1,mid;
        if(nums[low]<nums[high]) n=0;
        while(low<high && n!=0)
        {
            mid=low+(high-low)/2;
            if(nums[mid]>nums[high]) 
            {   low=mid+1;
            }
            else
            {
                high=mid;
            }
        }
        high=low-1;
        n=low;
        low=0;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(nums[mid]==target) return mid;

            if(nums[mid]>target) 
            {   
                high=mid-1;
            }
            else if(nums[mid] < target)
            {
                low=mid+1;
            }
        }
        high=nums.size()-1;
        low=n;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(nums[mid]==target) return mid;

            if(nums[mid]>target) 
            {   
                high=mid-1;
            }
            else if(nums[mid] < target)
            {
                low=mid+1;
            }
        }
        return -1;
    }
};