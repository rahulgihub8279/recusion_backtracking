#include <bits/stdc++.h>
using namespace std;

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
            maze[x][y] = 1;
            path.pop_back();
        }
    }
}

int main()
{
    vector<vector<int>> mat = {
        {1, 0, 0, 0},
        {1, 1, 0, 0},
        {1, 1, 0, 0},
        {1, 1, 1, 1}};
    int n = mat.size();
    vector<string> ans;
    string path = "";
    if (mat[0][0] == 0)
        cout << "no";
    vector<choice> choices = {
        {'U', -1, 0},
        {'R', 0, 1},
        {'D', 1, 0},
        {'L', 0, -1}};
    solve(0, 0, n, mat, ans, path, choices);
    sort(ans.begin(), ans.end());
    for (auto it : ans)
        cout << it << " ";
    return 0;
}