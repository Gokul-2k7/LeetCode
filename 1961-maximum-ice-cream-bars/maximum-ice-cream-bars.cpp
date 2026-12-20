class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int n=costs.size();
        int max=costs[0];
        for(int i=1;i<n;i++)
        {
            if(costs[i]>max) max=costs[i];
        }
        vector<int> arr(max+1);
        for(int i=0;i<n;i++)
            arr[costs[i]]+=1;
        int sum=0;
        int j=0;
        for(int i=0;i<=max;i++)
            while(arr[i]!=0)
            {    costs[j++]=i;
                 arr[i]--;
            }
        j=0;
        for(int i=0;i<n;i++)
        {
            if(costs[i]+sum>coins)    return j;
            sum+=costs[i];
            j++;
        }
        return j;
    }
};