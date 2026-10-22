#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& rowShift, vector<int>& colShift) {
        vector<vector<int>> ans(n, vector<int>(n));
        for(int i=0; i<n; ++i){
            int shift = rowShift[i];
           for(int j=0; j<n; ++j){
               ans[i][j] = grid[i][(j + shift) % n];
           }
        }

        vector<vector<int>> final(n, vector<int>(n));
        for(int i=0; i<n; ++i){
            int shift = colShift[i];
            for(int j =0; j<n ; ++j){
                final[j][i] = ans[(j + shift ) % n][i];
            }
        }
        return final;
    }
};