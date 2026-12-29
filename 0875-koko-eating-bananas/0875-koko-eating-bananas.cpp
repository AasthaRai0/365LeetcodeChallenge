class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
       int n=piles.size();
       int low=1;
        int high=0;
        for(int i =0; i<n; i++){
            high = max(high, piles[i]);
        }
        while(low<=high){
            int mid = low + (high - low)/2;
            long long hours = 0;
            for(int x : piles){
                hours = hours + (x + mid - 1LL) / mid;
            }
            if(hours<=h){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};