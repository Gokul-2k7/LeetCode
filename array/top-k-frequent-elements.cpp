class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> d;
        vector<int> ans;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        for(int i=0;i<nums.size();i++)
        {
            d[nums[i]]+=1;         
                            }
        for(auto it: d)
        {
            minHeap.push({it.second,it.first});
            if(minHeap.size()>k) minHeap.pop();
            
        }
        for(int i=0;i<k;i++)
        {
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;
    }
};