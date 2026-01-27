class Solution {
  public:
    void generate(int n,string &ip, vector<string>&ans){
        if(n==ip.length()){
            ans.push_back(ip);
            return;
        }
        ip.push_back('0');
        generate(n,ip,ans);
        ip.pop_back();
        
        ip.push_back('1');
        generate(n,ip,ans);
        ip.pop_back();
    }
    
    vector<string> binstr(int n) {
        vector<string>ans;
        string op="";
        generate(n,op,ans);
        return ans;
    }
};