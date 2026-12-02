class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;

        for (unsigned mask = 0 ; mask < (1u << n); mask++){
            vector<int> path;

            for (int i = 0 ; i < n ; i++){
                if ((mask >> i) & 1u){
                    path.push_back(nums[i]);
                }
            }

            ans.push_back(path);
        }

        return ans;
    }
};
