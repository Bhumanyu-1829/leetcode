class Solution {
public:
    string largestOddNumber(string num) {
        string p="";
        bool flag=1;
        for(int i =num.size()-1;i>=0;i--)
        {
            if(num[i]%2!=0)
            {
                return num;
            }
            else if(i==0)
            {
                return "";
            }
            else{
                num.pop_back();
            }
        }
        return "";
    }
};