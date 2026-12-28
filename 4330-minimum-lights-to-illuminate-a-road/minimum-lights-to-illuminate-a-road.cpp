class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n, 0);  // Difference array

        // Step 1: Mark the ranges illuminated by existing bulbs
        for (int i = 0; i < n; i++) {

            int v = lights[i];

            if (v > 0) {

                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;  // Start of illumination

                if (r + 1 < n) {
                    diff[r + 1]--;  // Stop illumination after r
                }
            }
        }

        int ans = 0;
        int count = 0;
        int coverage = 0;

        // Step 2: Find consecutive positions that are not illuminated
        for (int i = 0; i < n; i++) {

            coverage += diff[i];  // Calculate active bulb coverage

            if (coverage == 0) {
                count++;  // Position is not illuminated
            }
            else {
                // Each additional bulb covers 3 consecutive positions
                ans += (count + 2) / 3;
                count = 0;
            }
        }

        // Handle remaining uncovered positions at the end
        ans += (count + 2) / 3;

        return ans;
    }
};