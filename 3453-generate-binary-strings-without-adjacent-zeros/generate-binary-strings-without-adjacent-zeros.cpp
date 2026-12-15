class Solution {
public:
    void binaryStrings(int n, string str, char lastchar, vector<string>& ans){
        if(str.length() == n){
            ans.push_back(str);
            return;
        }

        if(lastchar != '0'){
            binaryStrings(n,str+'0','0',ans);
        }
        binaryStrings(n,str+'1','1',ans);
    }
    vector<string> validStrings(int n) {
        vector<string> ans;
        binaryStrings(n,"",'1',ans);
        return ans;
    }
};