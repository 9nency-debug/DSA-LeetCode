class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // unordered_map<int, int> 
        unordered_map<int, int> pos;
        for (int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }
        //O(1) time
        for (const auto& op : operations) {
            int old_val = op[0];
            int new_val = op[1];
            
            // Find -> old_val -> located
            int index = pos[old_val];
            //Replace -> in main arr
            nums[index] = new_val;
            //update with new value's pos
            pos[new_val] = index;
            pos.erase(old_val); //to keep map size small
        }
        
        return nums;
    }
};