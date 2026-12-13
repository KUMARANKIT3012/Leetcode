class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for (int i = 1; i < n; i++) {
            if (i % 2 != 0) {
                int temp = s[i] - '0';
                s[i] = char(s[i - 1] + temp);
            }
        }
        return s;
    }
};
