#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minAddToMakeValid(const string &s) {
        int n = s.size();
        stack<char> st;
        int cnt = 0;
        for(auto &ch : s){
            if(ch == '('){
                st.push(ch);
            }else{
                if(!st.empty() && st.top()== '('){
                    st.pop();
                }else{
                    ++cnt;
                }
            }
        }
        cnt+= st.size();
        return cnt;
    }
};