#include <bits/stdc++.h>
using namespace std;

void permute(string &s, int start, vector<string> &ans)
{
    if (start == s.length() - 1)
    {
        ans.push_back(s);
        return;
    }
    set<char> st;
    for (int i = start; i < s.length(); i++)
    {
        if (!st.count(s[i])) //* controlled recursion
        {
            st.insert(s[i]);
            swap(s[start], s[i]);
            permute(s, start + 1, ans);
            swap(s[start], s[i]); //* backtrack + pass by reference
        }
    }
}
int main()
{
    string str = "abcdefg";
    vector<string> ans;
    permute(str, 0, ans);
    for (auto ch : ans)
        cout << ch << endl;

    return 0;
}