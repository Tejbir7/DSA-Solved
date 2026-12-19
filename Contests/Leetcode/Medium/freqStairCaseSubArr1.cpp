#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countStaircase(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; ++i) {
            unordered_map<int, int> freq;
            vector<int> distinct;

            for (int j = i; j < n; ++j) {
                bool valid = true;
                if (freq.find(nums[j]) == freq.end()) {
                    distinct.push_back(nums[j]);
                }
                ++freq[nums[j]];

                int sz = distinct.size();
                for (int k = 0; k < sz; ++k) {
                    if (freq[distinct[k]] != k + 1) {
                        valid = false;
                        break;
                    }
                }

                if (valid)
                    ++ans;
            }
        }
        return ans;
    }
};