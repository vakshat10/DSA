class Solution {
public:
    void solve(int index, vector<int>& ds, int target,
               vector<vector<int>>& ans, vector<int>& candidates) {

        if (target == 0) {
            ans.push_back(ds);
            return;
        }

        if (index == candidates.size()) {
            return;
        }

        // Take
        if (candidates[index] <= target) {
            ds.push_back(candidates[index]);

            solve(index, ds, target - candidates[index], ans, candidates);

            ds.pop_back();
        }
        else {
            return;  // Remaining candidates are also greater than target
        }

        // Not Take
        solve(index + 1, ds, target, ans, candidates);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> ds;

        solve(0, ds, target, ans, candidates);

        return ans;
    }
};