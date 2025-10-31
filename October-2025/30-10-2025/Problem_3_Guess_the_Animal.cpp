// 30/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=893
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

    vector<vector<string>> grid((n));
    v k(n);
    int ans = 0;
    f(i, 0, n)
    {
        string s;
        cin >> s >> k[i];
        grid[i].resize(k[i]);
        f(j, 0, k[i])
        {
            // have to see common characteristics between
            // any two animal
            cin >> grid[i][j];
        }
    }
    f(i, 0, n)
    {
        f(j, i + 1, n)
        {
            int common = 0;

            // check for common properties
            for (auto a : grid[i])
            {
                for (auto b : grid[j])
                {
                    if (a == b)
                    {
                        common++;
                    }
                }
            }
            ans = max(ans,common);
        }
    }
    cout << ans+1 << '\n';
}
int32_t main()
{
    freopen("guess.in", "r", stdin);
    freopen("guess.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
