class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int lo =0 ;
        
        vector<int> news;
        set<int> s;
        for(auto x : nums)
        {
            s.insert(x);
        }
        for(auto x : s)
        {
            news.push_back(x);
        }
        int hi = news.size() -1;
        while(lo<=hi)
        {
            int mid = lo + (hi-lo)/2;
            if(news[mid] == target) return true;
            if(news[lo] <= news[mid])
            {
                if(news[lo] <= target && target < news[mid])
                {
                    hi=mid-1;
                }
                else{
                    lo = mid+1;
                }
            }
            else{
                if(news[mid] < target && target <= news[hi])
                {
                    lo = mid+1;
                }
                else{
                    hi = mid-1;
                }
            }
        }
        return false;
    }
};