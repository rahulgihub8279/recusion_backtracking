class Solution
{
public:
    vector<vector<string>> ans;
    bool check(int row, int col, vector<string> &grid)
    {
        for (int i = 0; i < col; i++)
        {
            if (grid[row][i] == 'Q')
                return false;
        }
        int i = row, j = col;
        while (i >= 0 && j >= 0)
        {
            if (grid[i][j] == 'Q')
                return false;
            i--, j--;
        }
        i = row, j = col;
        while (i < grid.size() && j >= 0)
        {
            if (grid[i][j] == 'Q')
                return false;
            i++, j--;
        }
        return true;
    }
    void solve(int n, int colidx, vector<string> &grid)
    {
        if (colidx == n)
        {
            ans.push_back(grid);
            return;
        }
        for (int rowidx = 0; rowidx < n; rowidx++)
        {
            if (check(rowidx, colidx, grid))
            {
                grid[rowidx][colidx] = 'Q';
                solve(n, colidx + 1, grid);
                grid[rowidx][colidx] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n)
    {
        string temp = "";
        for (int i = 0; i < n; i++)
            temp += '.';
        vector<string> grid(n, temp);
        solve(n, 0, grid);
        return ans;
    }
};