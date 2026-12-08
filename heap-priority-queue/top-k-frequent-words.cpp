class Solution {
public:
    struct Compare
    {
        bool operator()(const pair<int,string>& a,
                        const pair<int,string>& b)
        {
            if(a.first == b.first)
                return a.second < b.second;

            return a.first > b.first;
        }
    };

    vector<string> topKFrequent(vector<string>& words, int k)
    {
        unordered_map<string,int> d;

        for(string w : words)
            d[w]++;

        priority_queue<
            pair<int,string>,
            vector<pair<int,string>>,
            Compare
        > p;

        for(auto [word, freq] : d)
        {
            p.push({freq, word});

            if(p.size() > k)
                p.pop();
        }

        vector<string> v;

        while(!p.empty())
        {
            v.push_back(p.top().second);
            p.pop();
        }

        reverse(v.begin(), v.end());

        return v;
    }
};