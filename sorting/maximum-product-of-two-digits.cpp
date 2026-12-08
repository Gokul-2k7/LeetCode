class Solution {
public:
    int maxProduct(int n) {
        vector<int> v;
        
        while(n)
        {
            v.push_back(n%10);
            n/=10;
        }
        sort(v.begin(),v.end());
        int len=v.size();
        return v[len-1]*v[len-2];
    }
};