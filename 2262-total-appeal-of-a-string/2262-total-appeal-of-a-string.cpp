class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> mp(26, -1);
        long long ans = 0, prev = 0;
        for(int i = 0; i < n; ++i) {
            long long curr = 0;
            if(mp[s[i] - 'a'] != -1) {
                int diff = i - mp[s[i] - 'a'];
                curr = prev + diff;
            }
            else {
                curr = prev + (i + 1);
            }
            mp[s[i] - 'a'] = i;
            ans += curr;
            prev = curr;
        }
        return ans;
    }
};