class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;
        unordered_map<char, char> mapST;
        unordered_map<char, char> mapTS;
        for (int i = 0; i < s.size(); i++) {
            char c1 = s[i];
            char c2 = t[i];
            auto it1 = mapST.find(c1);
            auto it2 = mapTS.find(c2);

            if (it1 != mapST.end() && it1->second != c2) return false;
            if (it2 != mapTS.end() && it2->second != c1) return false;

            mapST[c1] = c2;
            mapTS[c2] = c1;
        }
        return true;
    }
};