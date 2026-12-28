class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int low=0;
        int len = INT_MAX;
        int sum=0;
        for(int i=0; i<n; i++){
            sum = sum + nums[i];
            while(sum>=target){
                len = min(len, i-low+1);
                sum = sum - nums[low];
                low++;
            }
        }
        if(len==INT_MAX){
            return 0;
        }
        return len;
    }
};