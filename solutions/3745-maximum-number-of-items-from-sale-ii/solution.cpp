class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0);
        for (const auto& item : items) {
            freq[item[0]]++;
        }

        // Count how many items have a factor divisible by f
        vector<int> div_count(n + 1, 0);
        for (int f = 1; f <= n; ++f) {
            if (freq[f] == 0) continue;
            for (int mult = f; mult <= n; mult += f) {
                div_count[f] += freq[mult];
            }
        }

        // Pair each item's price with its max free-item capacity M_i
        vector<pair<long long, long long>> sorted_items;
        sorted_items.reserve(n);
        for (const auto& item : items) {
            long long m_i = div_count[item[0]] - 1;
            sorted_items.push_back({item[1], m_i});
        }

        sort(sorted_items.begin(), sorted_items.end());

        long long rem_budget = budget;
        long long min_price = sorted_items[0].first;
        long long total_items = 0;

        // Greedily take 2-for-1 deals while price < 2 * min_price
        for (const auto& [price, cap] : sorted_items) {
            if (price >= 2 * min_price || rem_budget < price) {
                break;
            }
            long long take = min(cap, rem_budget / price);
            total_items += 2 * take;
            rem_budget -= take * price;
        }

        // Spend any leftover budget on the single cheapest item (1 item per copy)
        total_items += rem_budget / min_price;

        return static_cast<int>(total_items);
    }
};
