class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> suff(n,0);
        vector<long long> pref(n,0);
        
        pref[0] = nums[0]; 
        for(int i=1 ; i<n ; i++){
            pref[i] = pref[i-1] + nums[i];
        }

        long long sum = nums[n-1];
        for(int i=n-2 ; i>=0 ; i--){
            suff[i] = sum;
            sum += nums[i];
        }

        int mini = INT_MAX;
        int ans = -1;
        for(int i=0 ; i<n ; i++){
            long long x = pref[i]/(i+1);
            long long y = i!=n-1 ? suff[i]/(n-i-1) : 0;
            if(abs(x-y)<mini){
                mini = abs(x-y);
                ans = i;
            }
        }
        return ans;
    }
};