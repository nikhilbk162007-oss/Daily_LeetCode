class Solution {
public:
    void getAllSubsets(int i,vector<int>& nums,vector<int>& ans,vector<vector<int>>& allsubsets){
        if(i==nums.size()){
            allsubsets.push_back(ans);
            return;
        }

        ans.push_back(nums[i]);
        getAllSubsets(i+1,nums,ans,allsubsets);

        ans.pop_back();
        getAllSubsets(i+1,nums,ans,allsubsets);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> allsubsets;

        getAllSubsets(0,nums,ans,allsubsets);
        return allsubsets;
    }
};