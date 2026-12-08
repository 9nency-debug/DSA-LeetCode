class Solution {
public:
    int minimumAverageDifference(const vector<int>& nums) {
        long pre = 0;
        long suf = accumulate(begin(nums), end(nums), 0LL);
        int res = 0;
        long mini = suf;
        for (int i=0;i<nums.size();i++) {
            pre+=nums[i];
            suf-=nums[i];
            long np = i+1;
            long ns = nums.size()-1-i;
            long diff = abs(pre/np-(ns ? suf/ns:0));
            if (diff<mini) 
            {
                mini = diff;
                res = i;
            }
        }
        return res;
    }
};