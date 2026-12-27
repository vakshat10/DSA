class Solution {
public:
    void solve(int index, int n, vector<int>& ds, int target, vector<vector<int>>& ans, vector<int>& candidates) {

        if (target == 0) {
            ans.push_back(ds);
            return;
        }

        if (index == n || target < 0) {
            return;
        }

        // Take: reuse the same candidate
        ds.push_back(candidates[index]);
        solve(index,n, ds, target - candidates[index], ans, candidates);

        ds.pop_back();

        // Not Take: move to next candidate
        solve(index + 1,n, ds, target, ans, candidates);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<vector<int>> ans;
        vector<int> ds;

        solve(0, n, ds, target, ans, candidates);

        return ans;
    }
};