class Solution {
public:
    long long sumAndMultiply(int n) {
        long int x=0;
        int sum=0;int i=1;
        while(n)
        {    if(n%10!=0)
            {   x+=((n%10)*i);
                sum+=n%10;
                i*=10;
            }
           
            n/=10;
        }
        return x*sum;
    }
};