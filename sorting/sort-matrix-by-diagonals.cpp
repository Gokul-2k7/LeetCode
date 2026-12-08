class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        unordered_map<int, priority_queue<int>> maxheap;
        unordered_map<int, priority_queue<int, vector<int>, greater<int>>> minheap;
        int n=grid.size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                int key= i-j;
                if(key<0) minheap[key].push(grid[i][j]);
                else maxheap[key].push(grid[i][j]);
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n ;j++)
            {
                int key = i-j;
                if(key < 0)
                {
                    grid[i][j]=minheap[key].top();
                    minheap[key].pop();
                }
                else
                {
                    grid[i][j]=maxheap[key].top();
                    maxheap[key].pop();
                }
            }
        }
        return grid;
    }
};