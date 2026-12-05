class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!= t.size()) return false;
        int n  = s.size();
        map<char,int> ms;
        map<char,int> mt;
        for(auto x : s)
        {
            ms[x]++;
        }
        for(auto x : t)
        {
            mt[x]++;
        }
        if(ms==mt) return true;
        return false;
    }
};