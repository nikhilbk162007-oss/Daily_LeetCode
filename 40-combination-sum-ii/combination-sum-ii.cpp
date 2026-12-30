class Solution {
public:
    void findAllSubsets(int idx, int target, vector<int>& arr, vector<int>& ans, vector<vector<int>>& allSubsets){
        if(target == 0){
            allSubsets.push_back(ans);
            return;
        }

        for(int i = idx; i<arr.size(); i++){
            if(i>idx && arr[i-1]==arr[i]){
                continue;
            }
            if(arr[i] > target){
                break;
            }

            ans.push_back(arr[i]);
            findAllSubsets(i+1,target-arr[i],arr,ans,allSubsets);
            ans.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());

        vector<int> ans;
        vector<vector<int>> allSubsets;

        findAllSubsets(0,target,candidates,ans,allSubsets);
        return allSubsets;
    }
};