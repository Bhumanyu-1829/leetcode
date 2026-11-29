class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int,int> mpp;
        for(auto x : nums)
        {
            mpp[x]++;
        }
        for(auto x : mpp)
        {
            if(x.second>1)
            {
                return true;
            }
        }
        return false;
    }
};