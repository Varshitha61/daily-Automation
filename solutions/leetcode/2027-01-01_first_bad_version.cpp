#include <bits/stdc++.h>
using namespace std;

// Forward declaration of isBadVersion API.
bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long left = 1, right = n;
        while (left < right) {
            long long mid = left + (right - left) / 2;
            if (isBadVersion((int)mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return (int)left;
    }
};