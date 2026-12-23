class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        unordered_map<char, int> mpp;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int prev = -1;

            if (mpp.find(s[i]) != mpp.end()) {
                prev = mpp[s[i]];
            }

            long long contribution = 1LL * (i - prev) * (n - i);

            ans += contribution;

            mpp[s[i]] = i;
        }

        return ans;
    }
};