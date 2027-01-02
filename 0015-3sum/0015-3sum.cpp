class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for (int i=0; i< nums.size()-2; i++){
            
            int left = i+1;
            int right = nums.size()-1;

            if(i>0 && nums[i] == nums[i-1]){
                continue;
            }

            int sum = -1 * nums[i];

            while(left <right){
                int s = nums[left] + nums[right];
                if (s== sum){
                    ans.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                
                    while(left < right && nums[left]== nums[left -1]) {
                        left++;
                    }
                    while (left < right && nums[right]== nums[right +1]){
                        right--;
                    }
                }
                else if (s < sum){
                    left++;
                }
                else{
                    right--;
                }

            }
        }
        return ans;
    }
};