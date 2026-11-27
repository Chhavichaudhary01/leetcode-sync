class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int min_idx = 0;
        for (int i = 1; i < n; i++) {
            if (items[i][1] < items[min_idx][1]) {
                min_idx = i;
            }
        }
        int mn = items[min_idx][1];

        vector<int> freeCnt(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                // factor_i divides factor_j
                if (i != j && items[j][0] % items[i][0] == 0) {
                    freeCnt[i]++;
                }
            }
        }

        const int NEG = -1e9;
        vector<int> dp0(budget + 1, NEG); // Haven't bought min_idx yet
        vector<int> dp1(budget + 1, NEG); // Bought min_idx at least once
        dp0[0] = 0;

        for (int i = 0; i < n; i++) {
            int price = items[i][1];
            int gain = 1 + freeCnt[i];

            for (int j = budget; j >= price; j--) {
                if (i == min_idx) {
                    if (dp0[j - price] != NEG) {
                        dp1[j] = max(dp1[j], dp0[j - price] + gain);
                    }
                } else {
                    if (dp0[j - price] != NEG) {
                        dp0[j] = max(dp0[j], dp0[j - price] + gain);
                    }
                    if (dp1[j - price] != NEG) {
                        dp1[j] = max(dp1[j], dp1[j - price] + gain);
                    }
                }
            }
        }

        int ans = 0;
        for (int w = 0; w <= budget; w++) {
            if (dp0[w] != NEG) {
                ans = max(ans, dp0[w]);
                if (budget - w >= mn) {
                    int rem = budget - w - mn;
                    ans = max(ans, dp0[w] + 1 + freeCnt[min_idx] + rem / mn);
                }
            }
            if (dp1[w] != NEG) {
                int rem = budget - w;
                ans = max(ans, dp1[w] + rem / mn);
            }
        }

        return ans;
    }
};
