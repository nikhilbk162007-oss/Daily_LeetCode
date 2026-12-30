class Solution {
public:
    void findAll(int idx, int k, int target, vector<int>& arr, vector<int>& ans, vector<vector<int>>& allSubsets){
        if(idx==arr.size()){
            if(target==0 && ans.size()==k){
                allSubsets.push_back(ans);
            }
            return;
        }

        if(arr[idx]<=target && ans.size()< k){
            ans.push_back(arr[idx]);
            findAll(idx+1,k,target-arr[idx],arr,ans,allSubsets);
            ans.pop_back();
        }

        findAll(idx+1,k,target,arr,ans,allSubsets);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> arr;
        for(int i=1;i<=9;i++){
            arr.push_back(i);
        }

        vector<int> ans;
        vector<vector<int>> allSubsets;

        findAll(0,k,n,arr,ans,allSubsets);
        return allSubsets;
    }
};