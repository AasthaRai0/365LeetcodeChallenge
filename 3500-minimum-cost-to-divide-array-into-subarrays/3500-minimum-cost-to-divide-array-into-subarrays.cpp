
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll query(ll x) {
            return m * x + b;
        }
    };
    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m) >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<ll> P(n + 1, 0), C(n + 1, 0);

        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        const ll INF = LLONG_MAX / 4;

        vector<ll> prev(n + 1, INF);
        vector<ll> curr(n + 1, INF);

        prev[0] = 0;
        ll ans = INF;

        for (int t = 1; t <= n; t++) {

            fill(curr.begin(), curr.end(), INF);

            deque<Line> dq;

            for (int i = t; i <= n; i++) {
                int j = i - 1;
                if (prev[j] != INF) {

                    Line line = {-C[j], prev[j]};

                    while (dq.size() >= 2 && bad(dq[dq.size()-2], dq[dq.size()-1], line)) {
                        dq.pop_back();
                    }

                    dq.push_back(line);
                }
                ll x = P[i] + 1LL * k * t;

                while (dq.size() >= 2 && dq[1].query(x) <= dq[0].query(x)) {
                    dq.pop_front();
                }

                if (!dq.empty()) {
                    curr[i] = x * C[i] + dq.front().query(x);
                }
            }

            ans = min(ans, curr[n]);

            prev.swap(curr);
        }

        return ans;
    }
};
