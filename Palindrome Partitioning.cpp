class Solution {
public:
    bool ispalindrome(string& s, int st, int end){
        while(st <= end){
            if(s[st] != s[end]){
                return false;
            }
            st++;
            end--;
        }
        return true;
    }

    void dfs(string& s, int idx, vector<string>& temp, vector<vector<string>>& ans){
        if(idx == s.length()){
            ans.push_back(temp);
            return;
        }

        for(int i = idx; i<s.length(); i++){
            if(ispalindrome(s, idx, i)){
                temp.push_back(s.substr(idx, i - idx + 1));
                dfs(s, i+1, temp, ans);
                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>temp;
        dfs(s, 0, temp, ans);
        return ans;
    }
};
