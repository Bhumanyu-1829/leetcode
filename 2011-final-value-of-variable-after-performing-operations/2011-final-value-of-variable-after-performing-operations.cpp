class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int t=0;
        for(auto x : operations)
        {
            if(x == "++X" || x == "X++")
            {
                t++;
            }
            else{
                t--;
            }
        }
        return t;
    }
};