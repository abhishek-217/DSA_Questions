class Solution {
public:
    string restoreString(string s, vector<int>& in) {
        
        int n= s.size();
        map<int,char>mp;

        for(int i=0; i<n; i++){
            mp[in[i]] = s[i];
        }


        string ans="";
        for(auto [k,v]: mp){
            ans += v;
        }

        return ans;
    }
};