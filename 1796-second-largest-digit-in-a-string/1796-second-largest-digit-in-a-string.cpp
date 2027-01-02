class Solution {
public:
    int secondHighest(string s) {
        unordered_map<char,int>mp;

        for(char c : s){
            if(c >= '0' && c <= '9'){
                mp[c]++;
            }
        }

        if(mp.size() <= 1){
            return -1;
        }

        vector<int>num;

        for(auto [k,v]: mp){
            int n = k - '0';
            num.push_back(n);
        }

        sort(num.begin(),num.end());

        return num[num.size()-2];
    }
};