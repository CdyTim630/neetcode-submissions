class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void dfs(vector<int>& nums, int start){
        ans.push_back(path);

        for (int i = start ; i < nums.size(); i++){
            path.push_back(nums[i]);

            dfs(nums,i+1);

            path.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        ans.clear();
        path.clear();
        dfs(nums,0);
        return ans;
    }
};
