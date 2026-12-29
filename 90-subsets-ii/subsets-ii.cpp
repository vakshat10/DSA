class Solution {
public:
    void solve(int ind, vector<int>& nums, vector<int>& ds,
               vector<vector<int>>& ans) {

        // Store every subset
        ans.push_back(ds);

        for (int i = ind; i < nums.size(); i++) {

            // Skip duplicates at the same recursion level
            if (i > ind && nums[i] == nums[i - 1]) {
                continue;
            }

            ds.push_back(nums[i]);

            // Move to the next index
            solve(i + 1, nums, ds, ans);

            // Backtrack
            ds.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<int> ds;
        vector<vector<int>> ans;

        solve(0, nums, ds, ans);

        return ans;
    }
};