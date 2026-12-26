class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool mp[100] = {false};
        for(int bulb : bulbs) mp[bulb-1] = !mp[bulb-1];
        vector<int> res;
        for(int i=0; i<100; i++){
            if(mp[i]) res.push_back(i+1);
        }
        return res;
    }
};