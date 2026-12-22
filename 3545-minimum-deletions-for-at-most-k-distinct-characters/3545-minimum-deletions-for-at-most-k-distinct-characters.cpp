class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26, 0);
        for(int i = 0; i < s.size(); i++) a[s[i] - 'a']++;
        sort(a.rbegin(), a.rend());
        int ans = 0;
        for(int i = k; i < 26; i++) ans += a[i];
        return ans;
    }
};


