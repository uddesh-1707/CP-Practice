// 03/11/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=894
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
    int n;
    cin >> n;
    v a(n);

    f(i,0,n-1){
        int u1,u2;
        cin >> u1 >> u2;
        // 0-based indexing of nodes
        a[u1-1]++;
        a[u2-1]++;
    }

    int ans = 0;

    f(i,0,n){
        ans = max(ans,a[i]);
    }
    cout << ans +1  << '\n';
}
int32_t main()
{
     freopen("planting.in", "r", stdin);
     freopen("planting.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
