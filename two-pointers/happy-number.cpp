class Solution {
public:
    bool isHappy(int n) {
        while(n>9)
        {   int sum=0;
            while(n)
            {
                sum+=(n%10)*(n%10);
                n/=10;
            }
            n=sum;
            if(sum==1)
                return true;
        }
    if (n== 1|| n==7) return true;
    else return false;
    }
};