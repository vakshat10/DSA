// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;
        int ans = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid) == true) {
                ans = mid;       // Store possible answer
                high = mid - 1;  // Search left
            }
            else {
                low = mid + 1;   // Search right
            }
        }

        return ans;
    }
};