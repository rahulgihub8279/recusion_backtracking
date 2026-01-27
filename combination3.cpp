class Solution {
public:
    void solve(int k, int n,int start, vector<int>&temp, vector<vector<int>>&ans){
        if(n==0 && temp.size()==k){
            ans.push_back(temp);
            return;
        }
        for(int i=start; i<=9; i++){
            if(i<=n) {
                temp.push_back(i);
                solve(k,n-i,i+1,temp,ans);
                temp.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans; 
        vector<int>temp;
        solve(k,n,1,temp,ans);
        return ans;
    }
};