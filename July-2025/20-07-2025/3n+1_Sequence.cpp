// 20/07/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/Q
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define ivv(name, n, m)                      \
    vector<vector<int>> vv(n, vector<int>(m)); \
    f(i, 0, n) {                             \
        f(j, 0, m) {                         \
            cin >> vv[i][j];                \
        }                                   \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

int ans = 0;
int  rutu(int n) {
    if(n <= 1){
        ans++;
        return 1;
    }
    if(n % 2 == 0){
        ans++;
        rutu(n/2);
    } else {
        ans++;
        rutu((3*n)+1);
    }
    return ans;
}

int32_t main() {
    int t ;
    cin >> t;
    //while (t--) {
    cout << rutu(t) << '\n';
    //}
    return 0;
}
