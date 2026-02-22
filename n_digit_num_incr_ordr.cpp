#include <bits/stdc++.h>
using namespace std;

void solve(int n,string &num, vector<int> &ans){
    if (n == 0){
        int value = 0;
        for (int i = 0; i < num.length(); i++)
            value = value * 10 + num[i];
        ans.push_back(value);
        return;
    }
    for (int i = 1; i <= 9; i++){
        if (num.empty() || num.back()< i)  {
            num.push_back(i);
            solve(n - 1, num, ans);
            num.pop_back();
        }
    }
}

int main(){

    int n = 2;
    vector<int> ans;
    if (n == 1){
        for (int i = 0; i <= 9; i++)
            ans.push_back(i); 
    }
    else{
        string num="";
        solve(n, num, ans);
    }
    for(auto it:ans)
        cout<<it<<" ";

    return 0;
}