#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    struct Line {
        long long m, b; // y = m*x + b
        long long eval(long long x) const { return m * x + b; }
    };
    
    // check if l2 is unnecessary between l1 and l3
    bool bad(const Line& l1, const Line& l2, const Line& l3) {
        // intersection(l1,l2) >= intersection(l2,l3)
        // (b2 - b1)/(m1 - m2) >= (b3 - b2)/(m2 - m3)
        // cross multiply to avoid floating point
        return (__int128)(l2.b - l1.b) * (l2.m - l3.m) >= (__int128)(l3.b - l2.b) * (l1.m - l2.m);
    }
    
    long long minCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> S(n), C(n);
        for (int i = 0; i < n; ++i) {
            S[i] = nums[i] + (i ? S[i-1] : 0);
            C[i] = cost[i] + (i ? C[i-1] : 0);
        }
        const long long INF = (1LL<<62);
        vector<long long> dpPrev(n, INF), dpCurr(n, INF);
        long long answer = INF;
        // t = 1
        for (int r = 0; r < n; ++r) {
            dpCurr[r] = (S[r] + (long long)k) * C[r];
        }
        answer = min(answer, dpCurr[n-1]);
        // iterate t from 2..n
        for (int t = 2; t <= n; ++t) {
            dpPrev.swap(dpCurr);
            fill(dpCurr.begin(), dpCurr.end(), INF);
            deque<Line> hull;
            for (int r = 0; r < n; ++r) {
                if (r > 0 && dpPrev[r-1] < INF) {
                    Line nl;
                    nl.m = -C[r-1];
                    nl.b = dpPrev[r-1];
                    while (hull.size() >= 2 && bad(hull[hull.size()-2], hull[hull.size()-1], nl))
                        hull.pop_back();
                    hull.push_back(nl);
                }
                if (!hull.empty()) {
                    long long X = S[r] + (long long)k * t;
                    while (hull.size() >= 2 && hull[0].eval(X) >= hull[1].eval(X))
                        hull.pop_front();
                    long long best = hull[0].eval(X);
                    dpCurr[r] = (S[r] + (long long)k * t) * C[r] + best;
                }
            }
            answer = min(answer, dpCurr[n-1]);
        }
        return answer;
    }
};