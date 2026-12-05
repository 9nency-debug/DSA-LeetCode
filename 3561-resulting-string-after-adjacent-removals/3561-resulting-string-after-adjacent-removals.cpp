class Solution {
public:
    string resultingString(string s) {
        if (s.size() == 1)
            return s;
        stack<char> st1;
        for (int i = s.size() - 1; i >= 0; i--) {
            st1.push(s[i]);
        }
        stack<char> st2;
        while (!st1.empty()) {
            if (st2.empty()) {
                st2.push(st1.top());
                st1.pop();
            }
            if(st1.empty()) break;
            char c1 = st1.top();
            char c2 = st2.top();
            if ((c1 - 'a' + 1) % 26 == (c2 - 'a') % 26 ||
                (c1 - 'a' + 25) % 26 == (c2 - 'a') % 26) {
                st1.pop();
                st2.pop();
            } else {
                st2.push(st1.top());
                st1.pop();
            }
        }
        if(st2.empty()) return "";
        s.clear();
        while(!st2.empty()){
         s.push_back(st2.top());
         st2.pop();
        }
        reverse(s.begin(),s.end());
        return s;
    }
};