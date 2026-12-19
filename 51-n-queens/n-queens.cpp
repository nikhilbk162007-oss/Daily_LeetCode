class Solution {
public:
    bool isSafe(vector<string>& board,int row,int col,int n){
        for(int j=0;j<col;j++){
            if(board[row][j] == 'Q'){
                return false;
            }
        }
        for(int i=0;i<row;i++){
            if(board[i][col] == 'Q'){
                return false;
            }
        }
        for(int i=row,j=col;i>=0&&j>=0;i--,j--){
            if(board[i][j] == 'Q'){
                return false;
            }
        }
        for(int i=row,j=col;i>=0&&j<n;i--,j++){
            if(board[i][j] == 'Q'){
                return false;
            }
        }

        return true;
    }
    void nQueens(int row,int n,vector<string>& board,vector<vector<string>>& ans){
        if(row==n){
            ans.push_back(board);
            return;
        }

        for(int j=0;j<n;j++){
            if(isSafe(board,row,j,n)){
                board[row][j] = 'Q';
                nQueens(row+1,n,board,ans);
                board[row][j] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string>board(n,string(n,'.'));
        vector<vector<string>> ans;

        nQueens(0,n,board,ans);
        return ans;
    }
};