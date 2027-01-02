class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int lo=0;
        int hi =n-1;
        if(n==1) return nums[0];
        while(lo<hi)
        {
            int mid = lo+(hi-lo)/2;
            int diff1 = mid-lo-1;
            int diff2 = hi-mid-1;
            if ((mid == 0 || nums[mid] != nums[mid - 1]) &&
                (mid == n - 1 || nums[mid] != nums[mid + 1])) {
                    return nums[mid];
                    }
            if(mid>lo){
            if(nums[mid-1] == nums[mid])
            {
                if( diff1%2!=0){ //odd
                hi = mid-2;
                }
                else{   // even
                    lo = mid+1;
                }
            }
            }
            if(mid<hi){
             if(nums[mid+1] == nums[mid])
            {
                if(diff2 %2!=0) // odd
                {
                    lo = mid+2;
                }
                else{
                    hi = mid-1;
                }
            }
            }
        }
        return nums[lo];
    }
};