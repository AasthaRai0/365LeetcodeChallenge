
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        vector<int> pre(n, 0);
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }
        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; v++) {
                if (mask & (1 << v))
                    continue;
                if ((pre[v] & mask) != pre[v])
                    continue;

                int newMask = mask | (1 << v);

                long long profit =
                    dp[mask] + 1LL * score[v] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};
