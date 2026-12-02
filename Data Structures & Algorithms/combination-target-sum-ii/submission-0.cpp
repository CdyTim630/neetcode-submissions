class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void dfs(vector<int>& candidates, int start, int remain){
        if (remain == 0){
            ans.push_back(path);
            return;
        }

        if (remain < 0) return;

        for (int i = start ; i < candidates.size(); i++){

            if (i > start && candidates[i] == candidates[i-1]) continue;

            if (candidates[i] > remain) break;

            path.push_back(candidates[i]);

            dfs(candidates,i+1,remain - candidates[i]);

            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        ans.clear();
        path.clear();
        dfs(nums,0,target);
        return ans;
    }
};
