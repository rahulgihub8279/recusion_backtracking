class Solution
{
public:
    void solve(string &s, string &ans, int k, int start)
    {
        if (k == 0 || start == s.length() - 1)
        {
            return;
        }
        char maxi = *max_element(s.begin() + start + 1, s.end());
        for (int i = start + 1; i < s.length(); i++)
        {
            if (s[i] > s[start] && s[i] == maxi)
            {
                swap(s[i], s[start]);
                if (s > ans)
                {
                    ans = s;
                }
                solve(s, ans, k - 1, start + 1);
                swap(s[i], s[start]);
            }
        }
        solve(s, ans, k, start + 1);
    }
    string findMaximumNum(string &s, int k)
    {
        string ans = s;
        solve(s, ans, k, 0);
        return ans;
    }
};