#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long p;
    if(!(cin >> p)) return 0;
    long long n = p - 1;
    long long result = n;
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            while (n % i == 0) n /= i;
            result = result / i * (i - 1);
        }
    }
    if (n > 1) {
        result = result / n * (n - 1);
    }
    cout << result << "\n";
    return 0;
}