// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1, right = n, m, answer;
        while(left <= right) {
            m = left + ( (right - left) >> 1);
            bool bad = isBadVersion(m);
            if(bad) {
                answer = m;
                right = m - 1;
            } else {
                    left = m + 1;
            }
        }
        return answer;
    }
};