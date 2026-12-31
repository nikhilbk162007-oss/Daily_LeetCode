class Solution {
public:
    bool isPali(string s1){
        string s2 = s1;
        reverse(s1.begin(),s1.end());
        return s2 == s1;
    }
    void getAll(string s, vector<string>& ans, vector<vector<string>>& all){
        if(s.size()==0){
            all.push_back(ans);
            return;
        }

        for(int i=0;i<s.size();i++){
            string sub = s.substr(0,i+1);
            if(isPali(sub)){
                ans.push_back(sub);
                getAll(s.substr(i+1),ans,all);
                ans.pop_back();
            }
        } 
    }
    vector<vector<string>> partition(string s) {
        vector<string> ans;
        vector<vector<string>> all;

        getAll(s,ans,all);
        return all;
    }
};