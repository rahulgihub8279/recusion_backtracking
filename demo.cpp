#include <bits/stdc++.h>
using namespace std;
 
 
void solve(string ip, string op, vector<string>&ans){
    if(ip.length()==0){
        ans.push_back(op);
        return;
    }
    for(int i=0; i<ip.length(); i++){
        string nop=op+ip[i];
        string nip=ip.substr(0,i)+ip.substr(i+1);
        solve(nip,nop,ans);
    } 
}

int main(){
    
    string str = "abc";
    string op = ""; 
    vector<string>ans;

    solve(str,op,ans);
    for(auto it:ans){
        cout<<it<<" ";
    }
    return 0;
}