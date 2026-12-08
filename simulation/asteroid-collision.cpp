class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> s;
        int n=asteroids.size();
        for(int i=0;i<n;i++)
        {
            if(asteroids[i]>=0) s.push_back(asteroids[i]);
            else
            {   int prev=0;
                while(!s.empty() && s.back()>0 && s.back()<=asteroids[i]*-1)
                {   
                    prev=s.back();
                    if(prev==asteroids[i]*-1) 
                    {   s.pop_back();
                        break;
                    }
                    s.pop_back();
                   
                }
                if((s.empty()||s.back()<0) && prev!=asteroids[i]*-1) 
                {   
                    s.push_back(asteroids[i]);
                }
            }
        }
        return s;
    }
};