class Solution {
public:
    bool check(int r,int c,char ch,vector<vector<char>>&grid){
        for(int i=0; i<9; i++){
            if(grid[r][i]==ch || grid[i][c]==ch) 
                return false;
        }
        int nr=(r/3)*3, nc=(c/3)*3;
        for(int i=nr; i<nr+3; i++){
            for(int j=nc; j<nc+3; j++){
                if(grid[i][j]==ch) return false;
            }
        }
        return true;
    }
    bool solve(int r, int c,vector<vector<char>>&grid){
        if(r==9) return true;
        if(c==9) return solve(r+1,0,grid);
        if(grid[r][c]!='.'){
            return solve(r,c+1,grid);
        }
        else{
            for(int i=1; i<=9; i++){
                if(check(r,c,i+'0',grid)){
                    grid[r][c]=i+'0';
                    if(solve(r,c+1,grid)) return true;
                    grid[r][c]='.';
                }
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
       bool s = solve(0,0,board);
    }
};