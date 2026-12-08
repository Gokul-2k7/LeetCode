class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> dict;
        dict[0] = 1;
        int prefix = 0;
        int res = 0;
        
        for(int i = 0; i < n; i++) {
            prefix += nums[i] % 2;
            res += dict[prefix - k];
            dict[prefix]++;
        }
        return res;
    }
};