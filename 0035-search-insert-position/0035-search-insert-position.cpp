class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int lo=0;
        int hi=nums.size()-1;
        int ans=0;
        bool flag=0;
        while(lo<=hi)
        {
            int mid = lo+(hi-lo)/2;
            if(nums[mid]==target) return mid;
            if(nums[mid]>target) hi = mid-1;
            else{
                flag=1;
                ans=mid;
                lo=mid+1;
            }
        }
        if(!flag) return ans;
        return ans+1;
    }
};