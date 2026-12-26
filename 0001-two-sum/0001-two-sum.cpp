class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> f;
        for(int i = 0; i < n; i++) {
            int ans = target - nums[i];
            if(f.find(ans) != f.end()){
                return {f[ans], i};
            }
            f[nums[i]]=i;
        }
        return {};
    }
};