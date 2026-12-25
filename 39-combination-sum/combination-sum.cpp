class Solution {
public:
    void countValid(int idx, int target, vector<int>& candidates, vector<int>& ds, vector<vector<int>>& ans){
        if(idx == candidates.size()){
            if(target==0){
                ans.push_back(ds);
            }
            return;
        }

        if(candidates[idx] <= target){
            ds.push_back(candidates[idx]);
            countValid(idx,target-candidates[idx],candidates,ds,ans);
            ds.pop_back();
        }

        countValid(idx+1,target,candidates,ds,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> ds;
        vector<vector<int>> ans;

        countValid(0,target,candidates,ds,ans);

        return ans;
    }
};