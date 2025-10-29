// 20/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=1059
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i, a, b) for (int i = a; i < b; i++)
#define iv(v, n)      \
    vector<int> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                          \
    vector<vector<int>> name(n, vector<int>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const int MOD = 1e9 + 7;
#define INF 1e18

using v = vector<int>;
using vv = vector<vector<int>>;




void rutu()
{
   iv(a,7);
   sort(a.begin(),a.end());
   cout << a[0] << " " << a[1] << " " << a[6] - (a[0]+a[1]) << '\n';
   
}

int32_t main()
{
    //  freopen("billboard.in", "r", stdin);
    //  freopen("billboard.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
