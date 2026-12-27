#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long timer;
    if (!(cin >> timer)) return 0;
    string res;
    if (timer == 0) res = "Green";
    else if (timer == 30) res = "Orange";
    else if (timer > 30 && timer <= 90) res = "Red";
    else res = "Invalid";
    cout << res;
    return 0;
}