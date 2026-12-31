class Solution {
public:
    bool isSafe(int row, int col, vector<string>& board){
        for(int j=0;j<col;j++){
            if(board[row][j]=='Q'){
                return false;
            }
        }
        for(int i=0;i<row;i++){
            if(board[i][col]=='Q'){
                return false;
            }
        }
        for(int i=row,j=col;i>=0&&j>=0;i--,j--){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        for(int i=row,j=col;i>=0&&j>=0;i--,j++){
            if(board[i][j]=='Q'){
                return false;
            }
        }

        return true;
    }
    void findAll(int row, int n, vector<vector<string>>& ans, vector<string>& board){
        if(row==n){
            ans.push_back(board);
            return;
        }

        for(int j=0;j<n;j++){
            if(isSafe(row,j,board)){
                board[row][j] = 'Q';
                findAll(row+1,n,ans,board);
                board[row][j] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;

        findAll(0,n,ans,board);
        return ans;
    }
};