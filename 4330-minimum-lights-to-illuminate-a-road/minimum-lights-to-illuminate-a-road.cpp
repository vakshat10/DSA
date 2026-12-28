class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark illumination ranges
        for (int i = 0; i < n; i++) {

            int v = lights[i];

            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;
                diff[r + 1]--;  // inclusive
            }
        }

        int ans = 0;
        int count = 0;
        int coverage = 0;

        // Find uncovered consecutive positions
        for (int i = 0; i < n; i++) {

            coverage += diff[i];  // cummulative sum

            if (coverage == 0) {  // count consecutive 0
                count++;
            }
            else {
                ans += (count + 2) / 3;  // ciel formula (a+b-1)/b
                count = 0;
            }
        }

        // Handle remaining uncovered positions
        ans += (count + 2) / 3;

        return ans;
    }
};