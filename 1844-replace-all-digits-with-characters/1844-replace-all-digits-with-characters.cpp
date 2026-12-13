class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string result = "";
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                result += s[i];
            } else {
                char add = s[i - 1];
                int a = s[i] - '0';
                add += a;
                result += add;
            }
        }
        return result;
    }
};