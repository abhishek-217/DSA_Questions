class Solution {
public:
    long long appealSum(string s) {
        vector<int> last_pos(26, -1);
        long long curr = 0, total = 0;

        for (int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';
            int prev = last_pos[ch];

            curr += i - prev;
            total += curr;
            last_pos[ch] = i;
        }

        return total;
    }
};