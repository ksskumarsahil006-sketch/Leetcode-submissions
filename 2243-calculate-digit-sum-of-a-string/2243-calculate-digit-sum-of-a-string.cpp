class Solution {
public:
    string digitSum(string s, int k) {
        cout << s << endl;
        if (s.size() <= k)
            return s;
        else {
            string current = "";
            int size = 1;
            int currentsum = 0;
            string str;
            for (int i = 0; i < s.size(); i++, size++) {
                currentsum += s[i] - '0';
                // if the size is k than
                if (size == k) {
                    size = 0;
                    str = std::to_string(currentsum);
                    current += str;
                    currentsum = 0;
                }
            }
            if (size > 1) {
                str = std::to_string(currentsum);
                current += str;
            }
            if (current.size() <= k)
                return current;
            else
                return digitSum(current, k);
        }
        return s;
    }
};