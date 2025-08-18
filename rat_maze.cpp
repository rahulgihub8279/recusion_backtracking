class Solution
{
public:
    struct choice
    {
        char direction;
        int dx, dy;
    };
    void solve(int x, int y, int n, vector<vector<int>> &maze, vector<string> &ans, string &path, vector<choice> choices)
    {
        if (x == n - 1 && y == n - 1)
        {
            ans.push_back(path);
            return;
        }
        for (auto it : choices)
        {
            int nx = x + it.dx;
            int ny = y + it.dy;
            if (nx >= 0 && nx < n && ny >= 0 && ny < n && maze[nx][ny] == 1)
            {
                path.push_back(it.direction);
                maze[x][y] = 0;
                solve(nx, ny, n, maze, ans, path, choices);
                maze[nx][ny] = 1;
                path.pop_back();
            }
        }
    }
    vector<string> ratInMaze(vector<vector<int>> &maze)
    {
        vector<string> ans;
        vector<choice> choices = {{'U', -1, 0}, {'R', 0, 1}, {'D', 1, 0}, {'L', 0, -1}};
        string path = "";
        int n = maze.size();
        if (maze[0][0] == 1)
        {
            solve(0, 0, n, maze, ans, path, choices);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};