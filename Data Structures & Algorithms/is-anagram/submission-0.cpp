class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        int n = (int)s.length();
        for (int i = 0; i < n; i++) {
            bool matched = false;
            for (int j = 0; j < n; j++) {
                if (s[i] == t[j]) {
                    t[j] = '#';
                    matched = true;
                    break;
                }
            }
            if (matched == false) {
                return false;
            }
        }
        return true;
    }
};