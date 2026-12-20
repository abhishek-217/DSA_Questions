class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long ans = 0;
        // int hi = INT_MIN, lo= INT_MAX;
        
        for(int i=0; i<n; i++){
           int  hi=nums[i], lo = nums[i];

            for(int j= i+1; j<n; j++){
                hi = max(hi,nums[j]);
                lo = min(lo, nums[j]);

                ans +=  hi-lo;
            }
            
        }

        return ans;
        
    }
};