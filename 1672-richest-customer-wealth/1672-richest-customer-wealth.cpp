class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=0;
        for(auto x : accounts)
        {
            int sum = 0;
            for(auto y : x)
            {
                sum+=y;
            }
            if(sum>m)
            {
                m=sum;
            }
        }
        return m;
    }
};