class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int maxc=0;
        for (int x : s) {
            if (s.find(x - 1) == s.end()) {
                int cur=x;
                int count=1;
                while (s.find(cur + 1) != s.end()) {
                    count++;
                    cur++;
                }
                maxc=max(maxc,count);
            }
        }
        return maxc;
    }
};