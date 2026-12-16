class Solution {
public:
    void findCombination(int ind, int target,int k,vector<int>& arr,vector<int>& ds,vector<vector<int>>& ans){
        if(ind == arr.size()){
            if(target==0 && ds.size()==k){
                ans.push_back(ds);
            }
            return;
        }

        if(arr[ind] <= target && ds.size() < k){
            ds.push_back(arr[ind]);
            findCombination(ind+1,target-arr[ind],k,arr,ds,ans);
            ds.pop_back();
        }

        findCombination(ind+1,target,k,arr,ds,ans);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> arr;
        for(int i=1;i<=9;i++){
            arr.push_back(i);
        }

        vector<int> ds;
        vector<vector<int>> ans;
        findCombination(0,n,k,arr,ds,ans);

        return ans;
    }
};