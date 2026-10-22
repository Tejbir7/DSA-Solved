#include<bits/stdc++.h>
using namespace std;
class Solution {
    string findRLE(int x,int t, string &s){
        if(x ==t){
            return s;
        }
      
        int n = s.size();
        char last = '&';
        if(n==1 || s[n-1]!= s[n-2]) last = s[n-1];

        string ans;
        for(int i=0; i<n-1; ++i){
            char ch = s[i];
            int freq = 1;

            while(i<n-1 && s[i]==s[i+1]){
                ++i;
                ++freq;
            }
            ans.push_back('0'+ freq);
            ans.push_back(ch);            
        }
        if(last != '&'){
            ans.push_back('1');
            ans.push_back(last);
        }

        return findRLE(x+1,t, ans);
    }

  

public:
    string countAndSay(int n) {
        string x = "1";
        return findRLE(1,n,x);
    }
};