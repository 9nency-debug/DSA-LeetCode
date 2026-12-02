class Solution {
    vector<int> parent;
    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;
        for (auto& p : pairs) {
            int a = find(p[0]), b = find(p[1]);
            if (a != b) parent[a] = b;
        }
        vector<priority_queue<char, vector<char>, greater<char>>> heaps(n);
        for (int i = 0; i < n; i++) heaps[find(i)].push(s[i]);
        for (int i = 0; i < n; i++) {
            int r = find(i);
            s[i] = heaps[r].top();
            heaps[r].pop();
        }
        return s;
    }
};