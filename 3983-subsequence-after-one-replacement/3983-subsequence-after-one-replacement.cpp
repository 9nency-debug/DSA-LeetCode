class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;
        vector<int> pre(n + 1), suf(n + 1);
        int j = 0;
        pre[0] = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) {
                for (int k = i + 1; k <= n; k++) pre[k] = m + 1;
                break;
            }
            pre[i + 1] = ++j;
        }

        j = m - 1;
        suf[n] = m;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) {
                for (int k = i; k >= 0; k--) suf[k] = -1;
                break;
            }
            suf[i] = j--;
        }

        if (pre[n] <= m) return true;
        for (int i = 0; i < n; i++) {
            if (pre[i] <= m && suf[i + 1] != -1 && pre[i] < suf[i + 1])
                return true;
        }

        return false;
    }
};
        