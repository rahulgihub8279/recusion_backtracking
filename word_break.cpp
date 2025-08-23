class Solution {
public:
    vector<string>ans;
    unordered_set<string>st;
    void solve(string &s, int index, vector<string>&temp){
        if(index==s.length()){
            string word="";
            for(int k=0; k<temp.size(); k++){
                word+=temp[k];
                if(k!=temp.size()-1)
                    word+=" ";
            }
            ans.push_back(word);
            return;
        }
        string curr="";
        for(int i= index; i<s.length(); i++){
            curr+=s[i];
            if(st.count(curr)){
                temp.push_back(curr);
                solve(s,i+1,temp);
                temp.pop_back();
            }
        }
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        for(string str :wordDict)
            st.insert(str);
        vector<string>temp;
        solve(s,0,temp);
        return ans;    
    }
};