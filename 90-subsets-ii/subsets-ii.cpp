class Solution {
public:
    void getAllSubsets(int idx,vector<int>& nums,vector<int>& ans,vector<vector<int>>& allSubsets){
        if(idx==nums.size()){
            allSubsets.push_back(ans);
            return;
        }

        ans.push_back(nums[idx]);
        getAllSubsets(idx+1,nums,ans,allSubsets);

        ans.pop_back();

        int i = idx + 1;
        while(i<nums.size() && nums[i]==nums[i-1]){
            i++;
        }
        getAllSubsets(i,nums,ans,allSubsets);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> ans;
        vector<vector<int>> allSubsets;

        getAllSubsets(0,nums,ans,allSubsets);

        return allSubsets;
    }
};