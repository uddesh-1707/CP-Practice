// 17/11/2025
// https://codeforces.com/problemset/problem/1927/D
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
    int n, q;
    cin >> n;
    iv(a, n);
    cin >> q;

    vector<pair<int, int>> vp;
    int l = -1, r = -1;
    f(i, 0, n)
    {
        if (i == 0)
        {
            r = i;
        }
        else
        {
            if (a[i] != a[r])
            {
                l = r;
                // r = i;
            }
            r = i;
        }
        vp.push_back({l + 1, r + 1});
    }
    // for(auto it : vp){
    //     cout << it.first << " " << it.second << '\n';
    // }
    while (q--)
    {
        int idx1, idx2;
        cin >> idx1 >> idx2;
        idx1--;
        idx2--;
        if (vp[idx1].first == vp[idx2].first)
        {
            cout << -1 << " " << -1 << '\n';
        }
        else
        {
            cout << vp[idx2].first << " " << vp[idx2].second << '\n';
        }
    }
    cout << '\n';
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
