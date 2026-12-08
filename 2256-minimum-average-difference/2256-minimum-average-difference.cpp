class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        long long total = 0;
        for (int i : nums) {
            total += i;
        }

        long ansIn = INT_MAX, mindiff = INT_MAX;

        // int newsum = 0;
        // for (int i = 0; i < n; i++) {
        //     newsum += nums[i];
        //     int sumo = abs((newsum / (i + 1)) - (total - newsum) / (n - i +
        //     1));

        //     if(ansIn > sumo){
        //         ansIn = sumo;
        //         mindiff = i;
        //     }
        // }

        // return mindiff;
       

        long long newsum = 0;
        for (int i = 0; i < n; i++) {
            newsum += nums[i];

            int rightAvg = (i == n - 1) ? 0 : (total - newsum) / (n - i - 1);

            int sumo = abs((newsum / (i + 1)) - rightAvg);

            if (ansIn > sumo) {
                ansIn = sumo;
                mindiff = i;
            }
        }

        return mindiff;
    }
};