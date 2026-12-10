#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> idx;
        idx.reserve(nums.size()*2);
        for (int i = 0; i < (int)nums.size(); ++i) idx[nums[i]] = i;
        for (auto &op : operations) {
            int oldVal = op[0], newVal = op[1];
            int i = idx[oldVal];
            nums[i] = newVal;
            idx.erase(oldVal);
            idx[newVal] = i;
        }
        return nums;
    }
};