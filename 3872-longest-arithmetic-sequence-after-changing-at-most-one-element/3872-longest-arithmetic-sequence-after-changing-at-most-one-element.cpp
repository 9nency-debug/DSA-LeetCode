class Solution {
public:
    int fun(vector<int>& a) {
        int n = a.size();
        int ans = 3;
        int cnt = 2, p = -1;
        int k = a[1] - a[0];
        bool f = 0;
        for (int i = 1; i < n - 1; i++) {
            if (i + 1 < n && a[i + 1] - a[i] == k) {
                cnt++;
            } else {
                if (!f && i + 2 < n && a[i + 2] - a[i] == 2 * k) {
                    cnt += 2;
                    f = 1;
                    p = i + 1;
                    i++;
                } else {
                    if (!f) {
                        ans = max(ans, cnt + 1);
                    }
                    if (f) {
                        i = p;
                    }
                    k = a[i + 1] - a[i];
                    cnt = 2;
                    f = 0;
                }
            }
            ans = max(ans, cnt);
        }
        return ans;
    }
    int longestArithmetic(vector<int>& a) {
        int ans = fun(a);
        reverse(a.begin(), a.end());
        return max(ans, fun(a));
    }
};