class Solution {
public:
    void solve(int index, string &digits, string &ds,
               vector<string> &ans, vector<string> &mp) {

        if (index == digits.size()) {
            ans.push_back(ds);
            return;
        }

        string letters = mp[digits[index] -'0' ];  // -'0' to convert char to int

        for (int i = 0; i < letters.size(); i++) {

            char ch = letters[i];

            ds.push_back(ch);

            solve(index + 1, digits, ds, ans, mp);

            ds.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) return {};

        vector<string> mp = {"", "", "abc", "def", "ghi","jkl", "mno", "pqrs", "tuv", "wxyz"};

        vector<string> ans;
        string ds = "";

        solve(0, digits, ds, ans, mp);

        return ans;
    }
};