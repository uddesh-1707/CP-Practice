// 17/04/2025
// https://atcoder.jp/contests/abc169/tasks/abc169_b
#include <bits/stdc++.h>
using namespace std;
#define int long long 

int32_t main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    int val = *min_element(v.begin(), v.end());
    if (val == 0) {
        cout << 0 << "\n";
    } else {
        int ans = v[0];
        bool value = false;
        for (int i = 1; i < n; i++) {
            if (ans > ( (int)1e18 / v[i])) {
                value = true;
                break;
            }
            ans *= v[i];
        }
        if (value) cout << -1 << "\n";
        else cout << ans << "\n";
    }

    return 0;
}
