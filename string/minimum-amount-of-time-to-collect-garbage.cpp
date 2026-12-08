class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        vector<int> prefix(travel.size()+1); 
        prefix[0]=0;int time=0;
        for(int i=1;i<=travel.size();i++)
        {
            prefix[i]=prefix[i-1]+travel[i-1];
        }
        unordered_map<char,int> truck;
        for(int i=0;i<garbage.size();i++)
        {      
            for(int j=0;j<garbage[i].size();j++)
            {   
                if(truck.contains(garbage[i][j]))
                {
                    if(truck[garbage[i][j]]==i) time+=1;
                    else time+=1+prefix[i]-prefix[truck[garbage[i][j]]];
                    truck[garbage[i][j]]=i;
                } 
                else 
                {
                    time+=1+prefix[i];
                    truck[garbage[i][j]]=i;
                }
                
            }
            
        }
        return time;
    }
};