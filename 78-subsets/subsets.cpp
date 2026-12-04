class Solution {
public:
    vector<vector<int>> ans;
    vector<int>path;

    void dfs(int i, vector<int>&nums){
        if(i==nums.size()){
            ans.push_back(path);
            return;
        }

        dfs(i+1, nums);

        path.push_back(nums[i]);
        dfs(i+1, nums);
        path.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        dfs(0,nums);
        return ans;
    }
};