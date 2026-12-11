class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        const int INF = n + 1;

        // pre[i]: next free index in t after matching s[0..i-1] (INF if impossible)
        vector<int> pre(m + 1);
        pre[0] = 0;
        for (int i = 0, j = 0; i < m; i++) {
            if (pre[i] == INF) { pre[i + 1] = INF; continue; }
            while (j < n && t[j] != s[i]) j++;
            if (j < n) { pre[i + 1] = j + 1; j++; }
            else pre[i + 1] = INF;
        }

        // suf[i]: start index in t where s[i..] gets matched (-1 if impossible)
        vector<int> suf(m + 1);
        suf[m] = n;
        for (int i = m - 1, j = n - 1; i >= 0; i--) {
            if (suf[i + 1] == -1) { suf[i] = -1; continue; }
            while (j >= 0 && t[j] != s[i]) j--;
            if (j >= 0) { suf[i] = j; j--; }
            else suf[i] = -1;
        }

        // Try replacing each s[i]
        for (int i = 0; i < m; i++) {
            if (pre[i] != INF && suf[i + 1] != -1 && pre[i] < suf[i + 1])
                return true;
        }
        return false;
    }
};