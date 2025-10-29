// 29/10/2025
// https://codeforces.com/gym/102951/problem/A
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
    v x(n), y(n);
    f(i, 0, n)
    {
        cin >> x[i];
    }
    f(i, 0, n)
    {
        cin >> y[i];
    }
    // n*n works
    int ans = 0;

    f(i, 0, n)
    {
        f(j, 0, n)
        {
            // ans = max(ans, abs(x[i] - y[j]) * abs(x[i] - y[j]));
            int val1 = x[i] - x[j];
            int val2 = y[i] - y[j];
            ans = max(ans, val1 * val1 + val2 * val2);
        }
    }
    cout << ans << '\n';
}
int32_t main()
{
    //  freopen("input.txt", "r", stdin);
    //  freopen("output.txt", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
