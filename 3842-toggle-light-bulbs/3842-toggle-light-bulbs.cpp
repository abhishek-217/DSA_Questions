class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;

        unordered_map<int,int>mp;

        for(int i: bulbs){
            mp[i]++;
        }

        for(auto [k,v]: mp){
            // if(v == 1){
            //     ans.push_back(k);
            // }else{
            //     if(v % 2 != 0){
            //         ans.push_back(k);

            //     }
            // }

            if(v % 2 != 0){
                ans.push_back(k);

            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};