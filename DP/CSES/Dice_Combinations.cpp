// 22/11/2025
// https://cses.fi/problemset/task/1633/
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

// int dp[1000001];
// recursive
// int rutu(int sum)
// {
//     if (sum == 0)
//     { // only one way to build it
//         return 1;
//     }

//     if (dp[sum] != -1)
//     {
//         // here we memoize it
//         return dp[sum];
//     }

//     int ans = 0;
//     for (int i = 1; i <= 6; i++)
//     {
//         if (sum - i >= 0)
//         {
//             ans += rutu(sum - i);
//             if (ans >= MOD)
//             {
//                 ans -= MOD;
//             }
//         }
//     }

//     return dp[sum] = ans;
// }

void rutu1()
{
    int n;
    cin >> n;

    // initialization with 0
    vector<int> dp(n + 1, 0);

    dp[0] = 1;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= 6; j++)
        {
            if (i - j >= 0)
            {
                dp[i] = (dp[i] + dp[i - j]);
            }
            if (dp[i] >= MOD)
            {
                dp[i] -= MOD;
            }
        }
    }

    cout << dp[n] << '\n';
}
int32_t main()
{
    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    // for (int i = 0; i <= n; i++)
    // {
    //     dp[i] = -1;
    // }
    while (t--)
    {
        // cout << rutu(n) << '\n';
        rutu1();
    }
    return 0;
}
