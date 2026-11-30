#include <bits/stdc++.h>
using namespace std;

class Cashier {
    int n;
    int discount;
    unordered_map<int, int> priceMap;
    int cnt;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        cnt = 0;
        for (size_t i = 0; i < products.size(); ++i) {
            priceMap[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int>& product, vector<int>& amount) {
        ++cnt;
        long long total = 0;
        for (size_t i = 0; i < product.size(); ++i) {
            total += 1LL * priceMap[product[i]] * amount[i];
        }
        double res = static_cast<double>(total);
        if (cnt % n == 0) {
            res = res * (100 - discount) / 100.0;
        }
        return res;
    }
};