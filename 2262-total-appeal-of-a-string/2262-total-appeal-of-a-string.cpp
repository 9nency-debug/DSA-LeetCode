class Solution {
public:
    long long appealSum(string s) {
        const long long n = static_cast<long long>(s.size());
        long long last[26];
        for (int i = 0; i < 26; ++i) {
            last[i] = -1;
        }
        long long total_appeal = 0;
        const char* data = s.data();
        for (long long i = 0; i < n; ++i) {
            const int c = data[i] - 'a';
            total_appeal += (i - last[c]) * (n - i);
            last[c] = i;
        }
        return total_appeal;
    }
};