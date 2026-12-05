class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int>count;
        int l = 0;
        int res = 0;
        for(int r = 0; r < s.length(); r++){
            count[s[r]]++;

            int maxcount = 0;
            for(auto x : count){
                maxcount = max(maxcount, x.second);
            }

            while((r - l + 1) - maxcount > k){
                count[s[l]]--;
                l++;
                maxcount = 0;
                for(auto x : count){
                    maxcount = max(maxcount, x.second);
                }
            }
            res = max(res, r - l +1);
        }
        return res;
    }
};


// another simpler approach to understand : 
class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans = 0;
        int n = s.length();
        for(char c = 'A'; c <= 'Z'; c++){
            int i = 0;
            int j = 0;
            int replaced = 0;
            while(j < n){
                if(s[j] == c) j++;
                else if(replaced < k){
                    j++;
                    replaced++;
                }
                else if(s[i] == c){
                    i++;
                }
                else{
                    i++;
                    replaced--;
                }
                ans = max(ans, j - i);
            }
        }
        return ans;
    }
};
