class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mpp;

        for (int i = 0; i < s.size(); i++) {
            mpp[s[i]]++;
        }

        int remove = mpp.size() - k;

        vector<int> freq;

        for (auto it : mpp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;

        for (int i = 0; i < remove; i++) {
            ans += freq[i];
        }

        return ans;
    }
};