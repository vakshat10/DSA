class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string ans = "";
        for (int i = 0; i < words.size(); i++) {

            ans += words[i];

            if(ans == s) return true;

            if (s.size() < ans.size()) {
                return false;
            }
        }

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ans[i])
                return false;
        }

        return true;
    }
};