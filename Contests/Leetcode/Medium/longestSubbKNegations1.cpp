#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums, int t) {
          int n = nums.size();
        int ans = 0;

        for(int i=0; i<n; ++i){
              int sum = 0;
            for(int j=i; j<n; ++j){
              sum += nums[j];
              if(sum % t==0){
                ans = max(ans, j-i+1);
                continue;
              }

              for(int k=i; k<=j; ++k){

                int newSum = sum - 2* nums[k];
                if(newSum % t==0) {ans = max(ans, j-i+1);
                break;
                }
              }

            }
            if(ans == n) break;
        }
        return ans;
    }
};
 class Solution {
public:
   int longestSubarray(vector<int>& nums, int t) {
         int n = nums.size();
        int ans = 0;

        for(int i=0; i<n; ++i){
              int sum = 0;
              vector<bool> seen(t, false);
           for(int j=i; j<n; ++j){

            sum += nums[j];
            int x = (((2*nums[j])%t)+t)%t;
            seen[x] = true;

            if(sum % t ==0){
                ans = max(ans, j-i+1);
                continue;
            }

            int rem = ((sum%t)+t)%t;
            if(seen[rem]){
                ans = max(ans, j-i+1);
            }
           }
        }
        return ans;
    }
};