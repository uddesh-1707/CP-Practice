// 05/11/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=615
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
    int x, y, m;
    cin >> x >> y >> m;
    int ans = 0;
    // looping limits till m
    for (int i = 0; i <= 1000; i++)
    {
        for (int j = 0; j <= 1000; j++)
        {
            if (i * x + j * y <= m)
            {
                ans = max(ans, i * x + j * y);
            }
            if (j * x + i * y <= m)
            {
                ans = max(ans, j * x + i * y);
            }
        }
    }

    cout << ans << '\n';
}
int32_t main()
{
    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
