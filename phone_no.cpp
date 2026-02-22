class Solution {
public:
    vector<string> ans;
    void solve(string digits, string& curr, int index, unordered_map<char, string>& keypad) {
        if (index == digits.length()) {
            ans.push_back(curr);
            return;
        }
        char ch = digits[index];
        for (auto it : keypad[ch]) {
            curr += it;
            solve(digits, curr, index + 1, keypad);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits.length() == 0) 
            return ans;
        
        unordered_map<char, string> keypad;
        keypad['2'] = "abc";
        keypad['3'] = "def";
        keypad['4'] = "ghi";
        keypad['5'] = "jkl";
        keypad['6'] = "mno";
        keypad['7'] = "pqrs";
        keypad['8'] = "tuv";
        keypad['9'] = "wxyz";

        string curr = "";
        solve(digits, curr, 0, keypad);
        
        return ans;
    }
};