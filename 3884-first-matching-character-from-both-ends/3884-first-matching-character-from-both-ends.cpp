class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for (int i = 0; i < n; i++) {
            char c = s[i];
            char l = s[n - i - 1];
            if (c == l) {
                return i;
            }
        }
        return -1;
    }
};