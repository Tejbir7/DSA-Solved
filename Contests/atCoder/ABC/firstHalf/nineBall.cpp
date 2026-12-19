#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
    cin >> n;
    bool nine = false;
    vector<int> balls(n);
    int mini = INT_MAX;

    for(int i=0; i<n; ++i){
        cin >> balls[i];
        if(balls[i] == 9) nine = true;
        mini = min(mini, balls[i]);
    }
    if(!nine) cout << -1;
    else cout << mini;
    return 0;

}