class Solution {
public:
    void solve(int index,string digits,string output,string mapping[],vector<string>& ans){
        if(index >= digits.length()){
            ans.push_back(output);
            return;
        }

        int number = digits[index] - '0';
        string value = mapping[number];

        for(int i=0;i<value.length();i++){
            output.push_back(value[i]);
            solve(index+1,digits,output,mapping,ans);
            output.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        string mapping[10] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> ans;
        string output = "";
        int index = 0;

        if(digits.length() == 0){
            return ans;
        }

        solve(index,digits,output,mapping,ans);
        return ans;

    }
};