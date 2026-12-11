class Solution {
public:
    bool fcheck(string &s, int i) {
        int n = s.length();

        if (i >= n / 2) {
            return true;
        }

        if (s[i] != s[n - i - 1]) {
            return false;
        }

        return fcheck(s, i + 1);
    }

    bool isPalindrome(string s) {
        string cleaned = "";

        // Step 1: remove non-alphanumeric + lowercase
        for (char c : s) {
            if (isalnum(c)) {
                cleaned += tolower(c);
            }
        }

        // Step 2: check palindrome
        return fcheck(cleaned, 0);
    }
};
