class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool>bulb; 
        for(auto u:bulbs) {
            bulb[u] = !bulb[u];
        }
        vector<int>ans;
        for(auto [idx, on]:bulb) {
            if(on) {
                ans.push_back(idx);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};