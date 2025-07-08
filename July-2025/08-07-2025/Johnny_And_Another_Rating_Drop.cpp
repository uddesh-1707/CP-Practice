// 08/07/2025
// https://codeforces.com/contest/1362/problem/C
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

       

void rutu() {
   int n;
   cin >> n;
   int ans = 0;
   while(n > 0){
    ans += n;
    n /= 2; 
   }
   cout << ans  << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
// ans = n + ceil(n/2) + ceil(n/4) +......
