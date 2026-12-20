class Solution {
public:
    void allSubset(int idx,vector<int>& nums,vector<int>& ans,vector<vector<int>>& allSubsets){
        if(idx==nums.size()){
            allSubsets.push_back(ans);
            return;
        }

        ans.push_back(nums[idx]);
        allSubset(idx+1,nums,ans,allSubsets);

        ans.pop_back();
        allSubset(idx+1,nums,ans,allSubsets);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> allSubsets;

        allSubset(0,nums,ans,allSubsets);

        return allSubsets;
    }
};