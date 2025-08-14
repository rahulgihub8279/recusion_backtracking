#include <bits/stdc++.h>
using namespace std;

//* with duplicate chars
void permute(string ip, string op, vector<string> &ans)
{
    if (ip.length() == 0)
    {
        ans.push_back(op);
        return;
    }
    set<char> st;
    for (int i = 0; i < ip.length(); i++)
    {
        if (!st.count(ip[i]))
        {
            st.insert(ip[i]);
            string newip = ip.substr(0, i) + ip.substr(i + 1);
            string newop = op + ip[i];
            permute(newip, newop, ans);
        }
    }
}
//* unique chars
void permute(string ip, string op, vector<string> &ans)
{
    if (ip.length() == 0)
    {
        ans.push_back(op);
        return;
    }

    for (int i = 0; i < ip.length(); i++)
    {
        string newip = ip.substr(0, i) + ip.substr(i + 1);
        string newop = op + ip[i];
        permute(newip, newop, ans);
    }
}
int main()
{
    string str = "abc";
    string op = "";
    vector<string> ans;
    permute(str, op, ans);
    for (auto ch : ans)
        cout << ch << endl;

    return 0;
}