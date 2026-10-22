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
            if(arr.size() == 3){
                if(arr[1]-arr[0] == arr[2]-arr[1]) ++cnt;
            }
        }
        return cnt;
    }
};