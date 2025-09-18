// 18/09/2025
// https://codeforces.com/contest/1832/problem/C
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
    iv(v, n);

    vector<int> uniq;
    for (int i = 0; i + 1 < n; i++)
    {
        if (v[i] != v[i + 1])
        {
            uniq.push_back(v[i]);
        }
    }
    uniq.push_back(v[n - 1]);

    int val = uniq.size(), ans = uniq.size();
    for (int i = 1; i + 1 < val; i++)
    {

        // if (v[i - 1] == v[i])
        //     ans--;
        if (uniq[i - 1] > uniq[i] && uniq[i] > uniq[i + 1])
            ans--;
        if (uniq[i - 1] < uniq[i] && uniq[i] < uniq[i + 1])
            ans--;
    }
    cout << ans << '\n';
}

int32_t main()
{

    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
