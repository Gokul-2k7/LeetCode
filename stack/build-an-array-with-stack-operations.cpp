class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> v;
        int nums=target.size();int j=0;
        for(int i=0;i<n && j<nums;i++)
        {
            if(target[j]!=i+1)
            {
                v.push_back("Push");
                v.push_back("Pop");
            }
            else
            {
                v.push_back("Push");
                j++;
            }
        }
        return v;
    }
};