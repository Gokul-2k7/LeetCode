class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int sum=0;
        int n=code.size();
        vector <int>result(n,0);
        if(k>0)
        {   for(int i=1;i<=k;i++)
                sum+=code[i%n];
            for(int i=0;i<n;i++)
            {
                result[i]=sum;
                sum=result[i]-code[(i+1)%n]+code[(i+k+1)%n];
            }
        }
        else if(k<0)
        {
            k=abs(k);
            for(int i=n-k;i<n;i++)
            {  
                sum+=code[i];
            }
            for(int i=0;i<n;i++)
            {
                result[i]=sum;
                sum=result[i]-code[(i+n-k)%n]+code[i];
            }
        }
        
        return result;
            

        
    }
};