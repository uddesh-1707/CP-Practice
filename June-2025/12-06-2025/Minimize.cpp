// 12/06/2025
// https://codeforces.com/contest/2009/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int a , b;
    cin >> a >> b;
    cout << b - a << '\n';

}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
