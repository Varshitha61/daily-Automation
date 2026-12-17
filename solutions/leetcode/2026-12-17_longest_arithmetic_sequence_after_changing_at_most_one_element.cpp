#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long long> nums;
    long long x;
    // Read input as a list of integers from stdin (LeetCode style)
    // Expect format: nums = [a,b,c,...] or just numbers separated by spaces/newlines
    string line;
    while (getline(cin, line)) {
        if(line.empty()) continue;
        stringstream ss(line);
        char ch;
        while (ss >> ch) {
            if (ch == '[' || ch == ',' || ch == ']') continue;
            ss.putback(ch);
            if (ss >> x) nums.push_back(x);
        }
    }
    int n = nums.size();
    if (n == 0) return 0;
    vector<int> left(n), right(n);
    left[0] = 1;
    if (n > 1) left[1] = 2;
    for (int i = 2; i < n; ++i) {
        if (nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
            left[i] = left[i-1] + 1;
        else
            left[i] = 2;
    }
    right[n-1] = 1;
    if (n > 1) right[n-2] = 2;
    for (int i = n-3; i >=