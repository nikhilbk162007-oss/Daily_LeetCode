class Solution {
public:
    bool isValid(string s){
        int cnt = 0;

        for(char c:s){
            if(c=='('){
                cnt++;
            } else{
                cnt--;
            }
            if(cnt < 0){
                return false;
            }
        }

        return cnt==0;
    }
    void solve(string curr, int n, vector<string>& allPara){
        if(curr.length() == 2*n){
            if(isValid(curr)){
                allPara.push_back(curr);
            }
            return;
        }

        solve(curr+'(',n,allPara);
        solve(curr+')',n,allPara);
    }
    vector<string> generateParenthesis(int n) {
        vector<string> allPara;
        solve("",n,allPara);

        return allPara;
    }
};