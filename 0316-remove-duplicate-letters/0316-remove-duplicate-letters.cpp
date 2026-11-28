class Solution {
public:
    string removeDuplicateLetters(string s) {
        string ans = "";
        // to store remaining frequency of each character
        unordered_map<char, int> ump;
        // to track characters already included in answer
        unordered_map<char, bool> vis;

        // counting frequency of each character
        for (char ch : s)
            ump[ch]++;

        // building the answer greedily
        for (char ch : s) {
            // current character is processed
            ump[ch]--;

            // skiping if already included
            if (vis[ch])
                continue;

            // removing larger characters that can appear later
            while ((!ans.empty()) && (ans.back() > ch) &&
                   (ump[ans.back()] > 0)) {
                // marking removed character as unvisited
                vis[ans.back()] = false;
                // removing it from answer
                ans.pop_back();
            }

            // adding current character
            ans.push_back(ch);
            // marking it as 'visited'
            vis[ch] = true;
        }

        // returning lexicographically smallest string
        return ans;
    }
};