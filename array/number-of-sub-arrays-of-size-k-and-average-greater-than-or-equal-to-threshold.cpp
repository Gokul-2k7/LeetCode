class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum=0;
        int avg,count=0;int n=arr.size();
        for(int i=0;i<k;i++)
        {
            sum+=arr[i];
        }
        avg=sum/k;
        for(int i=k;i<n;i++)
        {
            if(avg>=threshold) count++;
            sum-=arr[i-k];
            sum+=arr[i];
            avg=sum/k;
        }
        if(avg>=threshold) count++;
        return count;
    }
};