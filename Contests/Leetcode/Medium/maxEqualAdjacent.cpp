#include<bits/stdc++.h>
using namespace std;

//brute
class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
        unordered_set<int> st;
        int n = nums.size();

        for(int i = 0; i < n; ++i)
            st.insert(nums[i]);

        vector<int> temp;
        for(auto &val : st)
            temp.push_back(val);

        int un = temp.size();

        if(un == 1)
            return n - 1;

        int ans = 0;

        for(int i = 0; i < un; ++i) {
            for(int j = 0; j < un; ++j) {

                if(i == j)
                    continue;

                int cnt = 0;

                for(int k = 0; k < n - 1; ++k) {

                    int prev = nums[k];
                    int next = nums[k + 1];

                    if(prev == temp[i])
                        prev = temp[j];

                    if(next == temp[i])
                        next = temp[j];

                    if(prev == next)
                        ++cnt;

                    ans = max(ans, cnt);
                }
            }
        }

        return ans;
    }
};

//O(N):

class Solution {
    using ll = long long;
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
      int n = nums.size();
      int base = 0;
      unordered_map<long long, int> mpp;

      for(int i=0; i<n-1; ++i){
        if(nums[i]==nums[i+1]) ++base;
        else{
        ll mini = min(nums[i], nums[i+1]);
        ll maxi = max(nums[i], nums[i+1]);

        ll key = (mini << 32) | maxi;

        mpp[key]++;
      }
      }
      int more = 0;
      for(auto &[key, val]: mpp){
        more = max(more, val);
      }
      return more+base;
    }
};