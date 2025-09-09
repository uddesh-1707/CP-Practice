// 09/09/2025
// https://cses.fi/problemset/task/1072/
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

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu()
{
    int n;
    cin >> n;
    cout << 0 << '\n';
    for (int i = 2; i <= n; i++)
    {
        int positive = i * i;
        // cout << (i*i) * (i*i - 1)/2 - (4 * (i - 1) * (i - 2)) << '\n';
        cout << (positive) * (positive - 1) / 2 - (4 * (i - 1) * (i - 2)) << '\n';
    }
    cout << '\n';
}

int32_t main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
