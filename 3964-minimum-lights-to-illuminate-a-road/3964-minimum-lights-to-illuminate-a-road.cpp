class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int L = max(0, i - v);
                int R = min(n - 1, i + v);
                diff[L]++;
                if (R + 1 < n) {
                    diff[R + 1]--;
                }
            }
        }
        int cumm = 0;
        int count = 0;
        for (int i = 0; i < n; i++) {
            cumm += diff[i];
            if (cumm == 0) {
                count++;
                cumm++;
                int R = min(n - 1, i + 2);
                if (R + 1 < n) {
                    diff[R + 1]--;
                }
            }
        }
        return count;
    }
};