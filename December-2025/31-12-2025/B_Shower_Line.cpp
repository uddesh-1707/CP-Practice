// 31/12/2025
// https://codeforces.com/problemset/problem/431/B
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define f(i, a, b) for (ll i = a; i < b; i++)
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                        \
    vector<vector<ll>> name(n, vector<ll>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const ll MOD = 1e9 + 7;
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

ll a[5][5];
void rutu()
{
    // Brute Force Works
    // try all possible way
    f(i, 0, 5)
    {
        f(j, 0, 5)
        {
            cin >> a[i][j];
        }
    }
    ll ans = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (j == i)
                continue;

            for (int k = 0; k < 5; k++)
            {
                if (k == i || k == j)
                    continue;

                for (int l = 0; l < 5; l++)
                {
                    if (l == i || l == j || l == k)
                        continue;

                    for (int m = 0; m < 5; m++)
                    {
                        if (m == i || m == j || m == k || m == l)
                            continue;
                        ll cur = 0;
                        // 12345
                        // make pairs and then remove from start
                        // repat until can't make pairs
                        cur += a[i][j] + a[j][i]; // 12
                        cur += a[k][l] + a[l][k]; // 34
                        cur += a[j][k] + a[k][j]; // 23
                        cur += a[l][m] + a[m][l]; // 45
                        cur += a[k][l] + a[l][k]; // 34
                        cur += a[l][m] + a[m][l]; // 45
                        ans = max(ans, cur);
                    }
                }
            }
        }
    }

    cout << ans << '\n';
}

int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
