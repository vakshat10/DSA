void solve(int index, int n, vector<int>& ds, int target,vector<vector<int>>& ans, vector<int>& candidates) {

    if(target<0){
        return;
    }

    if (index == n) {
        if (target==0) {
            ans.push_back(ds);
        }
        return;
    }

    ds.push_back(candidates[index]);
    target -= candidates[index];
    solve(index, n, ds, target, ans, candidates);

    ds.pop_back();
    target += candidates[index];
    solve(index+1, n, ds, target, ans, candidates);
}

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<int> ds;
        vector<vector<int>> ans;
        int n = candidates.size();

        solve(0, n, ds,target, ans, candidates);
        return ans;
    }
};