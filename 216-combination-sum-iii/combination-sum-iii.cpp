class Solution {
public:
    void getAllSubsets(int idx,int k,int target,vector<int>& arr,vector<int>& ds,vector<vector<int>>& allSubsets){
        if(idx==arr.size()){
            if(target==0 && ds.size()==k){
                allSubsets.push_back(ds);
            }
            return;
        }

        if(arr[idx]<=target && ds.size() < k){
            ds.push_back(arr[idx]);
            getAllSubsets(idx+1,k,target-arr[idx],arr,ds,allSubsets);
            ds.pop_back();
        }

        getAllSubsets(idx+1,k,target,arr,ds,allSubsets);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> arr;
        for(int i=1;i<=9;i++){
            arr.push_back(i);
        }

        vector<int> ds;
        vector<vector<int>> allSubsets;

        getAllSubsets(0,k,n,arr,ds,allSubsets);
        return allSubsets;
    }
};