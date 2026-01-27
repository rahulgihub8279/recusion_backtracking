class Solution {
public:
    vector<int>dr={-1,0,1,0};
    vector<int>dc={0,1,0,-1};
    bool solve(int x, int y, int idx, string &word,vector<vector<char>>&board, vector<vector<int>>&visited){
        if(idx==word.length())
            return true;
        int n=board.size(), m=board[0].size();     
        for(int i=0; i<=3; i++){
            int nx=x+dr[i];
            int ny=y+dc[i];
            if(nx>=0 && nx<n && ny>=0 && ny<m && !visited[nx][ny] && board[nx][ny]==word[idx]){
                visited[nx][ny]=1;
                if(solve(nx,ny,idx+1,word,board,visited))
                    return true;    
                visited[nx][ny]=0;    
            }
        }     
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size(), m=board[0].size();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){ 
                if(board[i][j]==word[0]){
                    vector<vector<int>>visited(n,vector<int>(m,0));
                    visited[i][j]=1;
                    if(solve(i,j,1,word,board,visited))
                        return true;   
                }    
            }
        }
        return false;
    }
};