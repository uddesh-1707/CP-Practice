// 03/01/2026
// https://cses.fi/problemset/task/1624/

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

char a[8][8];
ll ans = 0;
bool check(ll r, ll c)
{

    if (a[r][c] == '*')
        return false;
    for (int i = r - 1; i >= 0; i--)
    {
        if (a[i][c] == 'Q')
            return false;
    }
    for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--)
    {
        if (a[i][j] == 'Q')
            return false;
    }
    for (int i = r - 1, j = c + 1; i >= 0 && j < 8; i--, j++)
    {
        if (a[i][j] == 'Q')
            return false;
    }
    return true;
}
void rec(ll idx)
{

    if (idx == 8)
    {
        ans++;
        return;
    }
    f(i, 0, 8)
    {
        if (!check(idx, i))
            continue;

        a[idx][i] = 'Q'; // place  queen
        rec(idx + 1);
        a[idx][i] = '.'; // backtrack
    }
}
void rutu()
{
    f(i, 0, 8)
    {
        f(j, 0, 8)
        {
            cin >> a[i][j];
            // if(a[i][j] == '.'){
            //     rec(i);
            // }
        }
    }
    rec(0);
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
