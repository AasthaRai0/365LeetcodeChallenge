class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int low = *max_element(weights.begin(), weights.end());

        int high = 0;
        for(int w : weights) {
            high += w;
        }

        while(low <= high) {

            int mid = low + (high - low) / 2;

            int daysRequired = 1;
            int currentWeight = 0;

            for(int w : weights) {

                if(currentWeight + w > mid) {
                    daysRequired++;
                    currentWeight = 0;
                }

                currentWeight += w;
            }

            if(daysRequired <= days) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};