#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumItems(vector<vector<int>>& items, long long budget) {
        int n = items.size();
        int maxFactor = n;
        vector<int> freq(maxFactor + 1, 0);
        struct Item {int factor; long long price; long long cnt;};
        vector<Item> vec;
        vec.reserve(n);
        for (auto &it : items) {
            int f = it[0];
            long long p = it[1];
            freq[f]++;
            vec.push_back({f, p, 0});
        }
        vector<int> multCount(maxFactor + 1, 0);
        for (int d = 1; d <= maxFactor; ++d) {
            for (int k = d; k <= maxFactor; k += d) {
                multCount[d] += freq[k];
            }
        }
        for (auto &it : vec) {
            it.cnt = (long long)multCount[it.factor] - 1; // exclude itself
        }
        sort(vec.begin(), vec.end(), [](const Item& a, const Item& b){
            return a.price < b.price;
        });
        long long B = budget;
        long long total = 0;
        for (auto &it : vec) {
            if (B < it.price) continue;
            long long can = B / it.price;
            long long take = min(it.cnt, can);
            total += 2LL * take;
            B -= take * it.price;
        }
        if (B > 0) {
            long long minPrice = vec.empty() ? 1 : vec[0].price;
            total += B / minPrice;
        }
        return total;
    }
};