class Solution {
public:
    string frequencySort(string s) {
        map<char,int> mpp;
        vector<pair<char,int>> vec;
        for(auto x : s)
        {
            mpp[x]++;
        }

        string s1;
        for(auto x : mpp)
        {
           vec.push_back({x.first,x.second});
        }
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
                    return a.second < b.second;
                        });
        reverse(vec.begin(),vec.end());
        for(auto x : vec)
        {
            for(int i =0;i<x.second;i++)
            {
                s1.push_back(x.first);
            }
        }
        return s1;

    }
};