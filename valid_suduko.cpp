class Solution {
public:
    bool check(int row, int col, char num, vector<vector<char>>&board){
        // row and col check
        for(int i=0; i<9; i++){
            if(board[row][i]==num || board[i][col]==num) return false;
        }    
        // grid check
        int gridrow=(row/3)*3;
        int gridcol=(col/3)*3;
        for(int i=gridrow; i<gridrow+3; i++){
            for(int j=gridcol; j<gridcol+3; j++)
                if(board[i][j]==num) return false;
        }
        return true;
    }
    void backtrack(int rowidx, int colidx, vector<vector<char>>&board, bool &solved){
        if(rowidx==9){
            solved=true;
            return;
        }
        if(colidx==9){
            backtrack(rowidx+1,0,board,solved);
            return;
        }        
        if(board[rowidx][colidx]!='.'){
            backtrack(rowidx, colidx+1, board, solved);
            return;
        }
        else{
            for(int i=1; i<=9; i++){
                if(check(rowidx,colidx,i+'0',board)){
                    board[rowidx][colidx]=i+'0';
                    backtrack(rowidx,colidx+1,board,solved);
                    if(solved) return;
                    board[rowidx][colidx]='.';
                }
            }
        }
    }
    void solveSudoku(vector<vector<char>>& board) {
        bool solved=false;
        backtrack(0,0,board,solved);
        return;
    }
};