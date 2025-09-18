// 17/09/2025
// https://cses.fi/alon/task/1620/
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

bool check(int mid, int n, vector<int> &v , int t)
{
    // can we make t products in mid secs
    int total_products = 0;
    for (int i = 0; i < n; i++)
    {
        total_products += (mid / v[i]);
    }
    if (total_products >= t)
        return true;
    return false;
}
void rutu()
{
    int n, t;
    cin >> n >> t;
    iv(v, n);
    int low = 0;
    int mini = *min_element(v.begin(),v.end());
    // Agar pahele hi item ne t products generate kr diye toh ??
    // so we have to check thst we can do better thsn this or not ??
    // int high = t * v[0];
    int high = t * mini;
    int ans = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (check(mid, n, v , t) == true)
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    cout << ans << '\n';
}

int32_t main()
{
    // freopen("div7.in", "r", stdin);
    // freopen("div7.out", "w", stdout);
    int t = 1;
    //cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
