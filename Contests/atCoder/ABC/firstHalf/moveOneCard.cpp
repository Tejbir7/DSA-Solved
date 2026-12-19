#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    unordered_map<int, int> mpp;
    vector<int> a(n), b(n);

    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    for (int i = 0; i < n; ++i) ++mpp[a[i]];
    for (int i = 0; i < n; ++i) {
        if (mpp.find(b[i]) == mpp.end()) {
            cout << "No\n";
            return 0;
        } else {
            if (--mpp[b[i]] == 0) mpp.erase(b[i]);
        }
    }

   
    int l = 0, r = n - 1;
    while (l < n && a[l] == b[l]) ++l;
    while (r >= 0 && a[r] == b[r]) --r;

    if (l >= r) {
        cout << "Yes\n"; 
        return 0;
    }

    bool move_right = true, move_left = true;
    for (int k = l; k < r; ++k) {
        if (a[k + 1] != b[k]) move_right = false;
        if (a[k] != b[k + 1]) move_left = false;
    }

    if (move_right || move_left) cout << "Yes\n";
    else cout << "No\n";

    return 0;
}