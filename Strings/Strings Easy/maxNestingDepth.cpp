#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxDepth(const string &s) {
        int n = s.size();
        stack<char> st;
        int ans = 0;

        for(char ch: s){
            if( ch == '('){
                 st.push(ch);
                int sz = st.size();
                 ans = max(ans,sz );
            }
            
           else if( ch == ')') st.pop();
        }
        return ans;
    }
};