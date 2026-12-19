#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n<=3){
            cout << -1 << '\n';
            continue;
        } 
        if(n == 4){
    cout << "4 3 2 1\n";
    continue;
}

        vector <int> nums(n+1, 0);
        nums[1] = 4;
        nums[n] = 2;
        nums[4] = 1;
        nums[2] = n;

        int j = 1;

        for(int i=n; i>=1; --i){
            

            if(i==4 || i==2 || i==n || i== 1){
                continue;
            } 

            while(j<=n && nums[j]!= 0) ++j;

            nums[j] = i;
            ++j;
        }

        for(int i=1; i<=n; ++i){
            cout << nums[i] << " " ;
        }
        cout << '\n';
    }
    return 0;
}
