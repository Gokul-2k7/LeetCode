class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int length=nums.size();
        vector<int> prefix(length);
        vector<int> answer(length);
        prefix[0]=nums[0];
        for(int i=1;i<length;i++)
        {
            prefix[i]=prefix[i-1]+nums[i];
        }
        answer[0]=prefix[length-1]-nums[0];
        for(int i=1;i<length;i++)
        {  
            answer[i]=abs(prefix[length-1]-prefix[i]-prefix[i-1]);
        }
        return answer;
    }
};