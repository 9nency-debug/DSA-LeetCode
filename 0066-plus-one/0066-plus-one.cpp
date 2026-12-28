class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry=1,add,d;
    vector<int>ans;
        for(int i=digits.size()-1;i>=0;i--) {
           add=digits[i]+carry;
           digits[i]=add%10;
           carry=add/10;
           if(carry==0)
           return digits;
        }
        if(carry==1)
        digits.insert(digits.begin(), 1);
        return digits;
    }
};