class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for (int i = 0; i < ssize(nums); i++) {
            long long low = nums[i], high = nums[i];
            for (long long x : nums | views::drop(i + 1)) {
                low = min(low, x);
                high = max(high, x);
                ans += high - low;
            }
        }

        return ans;
    }
};