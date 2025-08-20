class Solution
{
public:
    vector<vector<string>> ans;
    bool is_palindrome(string s)
    {
        int l = 0, r = s.length() - 1;
        while (l < r)
        {
            if (s[l] != s[r])
                return false;
            l++, r--;
        }
        return true;
    }
    void solve(string s, int index, vector<string> &temp)
    {
        if (index == s.length())
        {
            ans.push_back(temp);
            return;
        }
        string pal = "";
        for (int i = index; i < s.length(); i++)
        {
            pal += s[i];
            if (is_palindrome(pal))
            {
                temp.push_back(pal);
                solve(s, i + 1, temp);
                temp.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s)
    {
        vector<string> temp;
        solve(s, 0, temp);
        return ans;
    }
};