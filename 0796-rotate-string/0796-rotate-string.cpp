class Solution {
public:
    bool rotateString(string s, string goal) {
        int n =s.size();
        while(n--)
        {
        reverse(s.begin(), s.end());
        reverse(s.begin(), s.begin() + 1);
        reverse(s.begin()+1,s.end());
        if(s==goal)
        {
            return true;
        }
        }
        return false;                         
    }
};