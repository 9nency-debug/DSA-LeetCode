class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1), suf(n, 1);
        for(int i=1; i<n; i++) {
            if(nums[i-1] <= nums[i]) pre[i] = pre[i-1] + 1;
            if(nums[n-i-1] <= nums[n-i]) suf[n-i-1] = suf[n-i] + 1;
        }
        int ans = min(*max_element(pre.begin(), pre.end())+1, n);
        for(int i=1; i<n-1; i++) {
            if(nums[i-1] <= nums[i+1]) {
                ans = max(ans, pre[i-1] + suf[i+1] + 1);
            }
        }
        return ans;
    }
};