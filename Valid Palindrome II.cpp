class Solution {
public:
    bool check(string s, int l, int r){
        // l = 0;
        // r = s.length()-1;
        while(l < r){
            if(s[l] != s[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int n = s.length();
        int l = 0;
        int r = n-1;
        while(l < r){
            if(s[l] == s[r]){
                l++;
                r--;
            }
            else if(s[l] != s[r]){
                return check(s, l+1, r) || check(s, l, r-1);
            }
        }
        return true;
    }
};
