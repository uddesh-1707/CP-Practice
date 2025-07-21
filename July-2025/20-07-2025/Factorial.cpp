// 20/07/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/J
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


int  rutu(int n) {
    if(n == 0) return 1;
    return n * rutu(n-1);
}

int32_t main() {
    int t ;
    cin >> t;
    //while (t--) {
    cout << rutu(t) << '\n';
    //}
    return 0;
}
