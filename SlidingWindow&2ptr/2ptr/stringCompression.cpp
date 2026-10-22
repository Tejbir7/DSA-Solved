#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compress(vector<char>& s) {
        int n = s.size(), j = 0, cnt = 0;
        if(n == 1) return 1;

        char last = '&';
        if(s[n-1] != s[n-2]){
            last = s[n-1];
        }

        for(int i = 0; i < n-1; ++i){
            int x = 0;
            int st = i;

            while(i < n-1 && s[i] == s[i+1]){
                ++i;
                ++x;
            }

            int freq = x + 1;
            s[j++] = s[st];

            if(freq > 1){
                if(freq < 10){
                    s[j++] = '0' + freq;
                }else{
                    string temp = to_string(freq);
                    for(char c : temp){
                        s[j++] = c;
                    }
                }
            }
        }

        if(last != '&'){
            s[j++] = last;
        }

        return j;
    }
};