class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> curr;
        sort(candidates.begin(), candidates.end());
        dfs(0, target, candidates, curr, ans);
        return ans;
    }

private:
    void dfs(int idx, int target, const vector<int>& candidates, vector<int>& curr, vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(curr);
            return;
        }

        for (int i = idx; i < (int)candidates.size(); i++) {
            if (i > idx && candidates[i] == candidates[i - 1]) continue;
            if (candidates[i] > target) break;

            curr.push_back(candidates[i]);
            dfs(i + 1, target - candidates[i], candidates, curr, ans);
            curr.pop_back();
        }
    }
};