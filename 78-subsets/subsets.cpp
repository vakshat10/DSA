void combination(int ind, int n, vector<int>& nums, vector<int>& ds,
                 vector<vector<int>>& ans) {

    if (ind == n) {
        ans.push_back(ds);
        return;
    }

    // take
    ds.push_back(nums[ind]);
    combination(ind + 1, n, nums, ds, ans);

    // backtrack
    ds.pop_back();

    // not take
    combination(ind + 1, n, nums, ds, ans);
}
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<int> ds;
        vector<vector<int>> ans;
        combination(0, n, nums, ds, ans);
        return ans;
    }
};