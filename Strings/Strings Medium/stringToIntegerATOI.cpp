#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int myAtoi(const string& s) {
        int n = s.size();
        int i = 0;
        bool negative = false;
        long long ans = 0;

        // 1. Skip leading whitespaces
        while (i < n && s[i] == ' ') {
            ++i;
        }

        // 2. Check optional sign (only once)
        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') negative = true;
            ++i;
        }

        // 3. Convert digits and check overflow on the fly
        while (i < n && s[i] >= '0' && s[i] <= '9') {
            int digit = s[i] - '0';

            ans = ans * 10 + digit;

            if(!negative && ans > INT_MAX) return INT_MAX;
           else if(negative && ans >= (long long )INT_MAX+1) return INT_MIN;
            ++i;
        }

        return negative == true ? -ans : ans;
    }
};