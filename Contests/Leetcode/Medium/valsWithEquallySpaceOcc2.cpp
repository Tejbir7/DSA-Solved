#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
         int n = nums.size();
        unordered_map<int, vector<int> > mpp;
        for(int i=0; i<n; ++i){
            mpp[nums[i]].push_back(i);
        }
        
        int cnt = 0;
        for(auto &[val, arr] : mpp){
            int t = arr.size();
            if(t >= 3){
                int prev = arr[1] - arr[0];
                bool flag = false;
                int j;
               for(j=2; j<t; ++j){
                   int curr = arr[j]-arr[j-1];
                   if( curr != prev) break;
                   prev = curr;
               }
                if(j== t) ++cnt;
            }
        }
        return cnt;
    }
};