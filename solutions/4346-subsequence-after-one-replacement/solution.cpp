class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;
        if (n <= 1) return true; // A 1-char string can always match any char in t

        vector<int> pref(n, m), suff(n, -1);

        // 1. Earliest index in t where s[0..i] finishes matching
        int j = 0;
        for (int i = 0; i < n && j < m; ++j) {
            if (s[i] == t[j]) {
                pref[i++] = j;
            }
        }
        if (pref[n - 1] < m) return true; // Already a subsequence (0 changes)

        // 2. Latest index in t where s[i..n-1] starts matching
        j = m - 1;
        for (int i = n - 1; i >= 0 && j >= 0; --j) {
            if (s[i] == t[j]) {
                suff[i--] = j;
            }
        }

        // 3. Test modifying s[i]: need at least 1 char in t between left and right
        for (int i = 0; i < n; ++i) {
            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];
            if (left + 1 < right) return true;
        }

        return false;
    }
};
