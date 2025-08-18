class Solution
{
public:
    void solve(int n, vector<int> &digit, vector<int> &ans)
    {
        if (n == 0)
        {
            int value = 0;
            for (int i = 0; i < digit.size(); i++)
                value = value * 10 + digit[i];
            ans.push_back(value);
            return;
        }
        for (int i = 1; i <= 9; i++)
        {
            if (digit.size() == 0 || digit[digit.size() - 1] < i)
            {
                digit.push_back(i);
                solve(n - 1, digit, ans);
                digit.pop_back();
            }
        }
    }
    vector<int> increasingNumbers(int n)
    {
        vector<int> ans;
        if (n == 1)
        {
            for (int i = 0; i <= 9; i++)
                ans.push_back(i);
            return ans;
        }
        vector<int> digit;
        solve(n, digit, ans);
        return ans;
    }
};