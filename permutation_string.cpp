#include <bits/stdc++.h>
using namespace std;

//* unique chars
void permute1(string ip, string op, vector<string> &ans){
    if (ip.length() == 0){
        ans.push_back(op);
        return;
    }
    set<char> st;
    for (int i = 0; i < ip.length(); i++){
        if (!st.count(ip[i])){
            st.insert(ip[i]);
            string newip = ip.substr(0, i) + ip.substr(i + 1);
            string newop = op + ip[i];
            permute1(newip, newop, ans);
        }
    }
}
//* with duplicate chars
void permute(string ip, string op, vector<string> &ans){
    if (ip.length() == 0){
        ans.push_back(op);
        return;
    }
    for (int i = 0; i < ip.length(); i++){
        string newip = ip.substr(0, i) + ip.substr(i + 1);
        string newop = op + ip[i];
        permute(newip, newop, ans);
    }
}
 
int main(){
    
    string str = "abc";
    string op = "";
    vector<string> ans;

    permute1(str, op, ans);  

    for(auto it: ans)
        cout<<it<<" ";

    return 0;
}