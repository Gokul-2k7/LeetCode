class Solution {
public:
    vector<int> minOperations(string boxes) {
        vector <int>answer;int j,n;int count=0;
        for(int i=0;boxes[i];i++)
        {   answer.push_back(0);
            for(int k=0;boxes[k];k++)
            {   

                if(boxes[k]=='1' && k!=i)
                {
                    answer[i]+= abs(k-i);
                }
            }
        }
        return answer;
    }
};