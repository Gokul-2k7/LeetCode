class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int n=height.size();
        int j=n-1;int area;int max_area=0;
        while(i<j)
        {   
            if(height[i]>height[j])
            {    area=height[j]*(j-i);j--;}
            else
            {    area=height[i]*(j-i);i++;}
            if(max_area<area) 
            {max_area=area;}
        }
        return max_area;

    }
};