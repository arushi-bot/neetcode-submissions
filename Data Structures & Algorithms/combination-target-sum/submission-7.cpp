class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int i = 0 ;
        sort(nums.begin(),nums.end());
        vector<int> subset;
        vector<vector<int>> res;
        dfs(nums,target,i,subset,res);
        return res;

    }
    void dfs(vector<int> nums, int target, int i, vector<int> subset,vector<vector<int>>& res){
        if(i >=nums.size()) return;
        if(nums[i] == target )
        {
            subset.push_back(nums[i]);
            res.push_back(subset);
        }
        else if(nums[i] > target)
        {
            return;
        }
        else
        {                        
            dfs(nums,target,i+1,subset,res);
            subset.push_back(nums[i]);
            target = target - nums[i];
            dfs(nums,target,i,subset,res);
        }

    }
};
