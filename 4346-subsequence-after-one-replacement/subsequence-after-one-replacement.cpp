class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int i = 0, j = 0;

        for (char ch : t) {
            int next = j;

            // Match using the replacement already used
            if (j < n && s[j] == ch) {
                next = j + 1;
            }

            // Use the replacement at the current character
            j = max(next, min(n, i + 1));

            // Match without using replacement
            if (i < n && s[i] == ch) {
                i++;
            }

            if (j == n) return true;
        }

        return false;
    }
};