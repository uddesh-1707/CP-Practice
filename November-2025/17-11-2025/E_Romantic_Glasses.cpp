// 17/11/2025
// http://codeforces.com/problemset/problem/1915/E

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
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int even = 0, odd = 0;
    // vector<pair<int,int>> diff(n+1);
    map<int, int> mp;
    mp[0]++;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            even += a[i];
        }
        else
        {
            odd += a[i];
        }
        // diff[i].first = even - odd;
        // diff[i].second = i;
        if (even == odd)
        {
            yes;
            return;
        }
        if (mp.find(even - odd) != mp.end())
        {
            yes;
            return;
        }
        mp[even - odd]++;
    }
    no;
}
int32_t main()
{
    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
