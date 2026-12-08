class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> prefix_left;
        vector<int> prefix_right;
        int length=nums.size();
        prefix_left.push_back(nums[0]);
        prefix_right.push_back(nums[length-1]);
        for(int i=1;i<length;i++)
        {
            prefix_left.push_back(nums[i]+prefix_left[i-1]);
            prefix_right.push_back(nums[length-i-1]+prefix_right[i-1]);
        } 
        for(int i=0;i<length;i++)
        {  
            if(prefix_left[i]==prefix_right[length-i-1]) return i;
        }
        return -1;
    }
};