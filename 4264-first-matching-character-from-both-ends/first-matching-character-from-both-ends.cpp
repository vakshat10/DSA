class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int ans = -1;
        int left = 0;
        int right = n - 1;

        while (left <= right) {

            if (s[left] == s[right]) {
                ans = left;
                break;
            }
            left++;
            right--;
        }

        return ans;
    }
};