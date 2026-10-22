#include<bits/stdc++.h>
using namespace std;
class Solution {
    int f(int i, vector<int>&nums, int k){

        int sum = nums[i] + f(i-1,nums,k);
        int negSum = -nums[i] + f(i-1, nums, k);

    }
public:
    int longestSubarray(vector<int>& nums, int k) {
        
    }
};