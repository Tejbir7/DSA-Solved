#include<bits/stdc++.h>
using namespace std;
int main(){
    int row = 30, col = 30;
    int b, r;
     cin >> b >> r;
     row -= b;
     col -= r;
     cout <<  row*col;
     return 0;

}