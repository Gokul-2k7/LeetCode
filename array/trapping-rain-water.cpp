class Solution {
public:
    int trap(vector<int>& height) {
        int nums=height.size();
        stack<int> rain;
        int maxleft=0;
        int maxright=0;
        int maxlast=0;
        int count=0;
        for(int i=0;i<nums;i++)
        {   
            if(maxright<height[i])
            {
                maxright=height[i];
            }
            while(!rain.empty() && maxleft<=maxright)
            {
                int x=rain.top();
                count+=maxleft-x;
                rain.pop();
            }
            if(rain.empty() && maxleft<=maxright)
            {
                maxleft=maxright;
                maxright=0;
                continue;
            }
            
            rain.push(height[i]);
        }
        while(!rain.empty()&&rain.top()<maxright)
        {
            if(maxlast<rain.top())
            {
                maxlast=rain.top();
            }
            else
            {
                count+=maxlast-rain.top();
            }
            rain.pop();
        }
        while(!rain.empty())
        {
            int x=rain.top();
            count+=(maxleft<maxright)?maxleft-x:maxright-x;
            rain.pop();
        }
        return count;
    }
};