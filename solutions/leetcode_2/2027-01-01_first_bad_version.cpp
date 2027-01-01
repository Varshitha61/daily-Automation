#include <bits/stdc++.h>
using namespace std;

int badVersionGlobal;

bool isBadVersion(int version) {
    return version >= badVersionGlobal;
}

class Solution {
public:
    int firstBadVersion(int n) {
        long long left = 1, right = n;
        while (left < right) {
            long long mid = left + (right - left) / 2;
            if (isBadVersion((int)mid))
                right = mid;
            else
                left = mid + 1;
        }
        return (int)left;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    if (!(cin >> n)) return 0;
    cin >> badVersionGlobal;
    Solution sol;
    cout << sol.firstBadVersion((int)n);
    return 0;
}