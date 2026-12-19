#include<bits/stdc++.h>
using namespace std;
class Solution {
     using state = array<int, 2>;
     static bool cmp(state a, state b){
        return a[1] > b[1];
      }
public:
    long long maximizeSum(vector<int>& nums, int k) {
        int n = nums.size();      
        vector<state> arr; 

        long long ans = 0;
        for(int i=0; i<n; ++i){
            string temp = to_string(nums[i]);
            sort(temp.begin(), temp.end(), greater<char>());
            int maxNum = stoi(temp);

            int gain = maxNum - nums[i];
            arr.push_back({maxNum, gain});
            ans += nums[i];
        }

        sort(arr.begin(), arr.end(), cmp);

       
        for(int i=0; i<k; ++i){
            ans+= arr[i][1];
        }
        return ans;
    }
};