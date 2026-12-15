class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int mw = 0;
        for(auto x : sentences)
        {
            int sp=0;
            for(char c : x)
            {
                if(c==' ')
                {
                    sp++;
                }
            }
            mw = max(mw,sp+1);
        }
        return mw;
    }
};