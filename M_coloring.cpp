class Solution
{
public:
    unordered_map<int, vector<int>> adjlist;

    bool check(int k, int node, vector<int> colors)
    {
        for (auto it : adjlist[node])
        {
            if (colors[it] == k)
                return false;
        }
        return true;
    }
    bool backtrack(int node, int v, int m, vector<int> &colors)
    {
        if (node == v)
            return true;
        for (int k = 1; k <= m; k++)
        {
            if (check(k, node, colors))
            {
                colors[node] = k;
                if (backtrack(node + 1, v, m, colors))
                    return true;
                colors[node] = 0;
            }
        }
        return false;
    }
    bool graphColoring(int v, vector<vector<int>> &edges, int m)
    {
        for (auto it : edges)
        {
            int u = it[0];
            int v = it[1];
            adjlist[u].push_back(v);
            adjlist[v].push_back(u);
        }
        vector<int> colors(v, 0);
        return backtrack(0, v, m, colors);
    }
};