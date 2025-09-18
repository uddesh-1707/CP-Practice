// 18/09/2025
// https://codeforces.com/contest/2143/problem/B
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
    int n, k;
    cin >> n >> k;
    iv(a, n);
    iv(b, k);
    sort(a.begin(), a.end(), greater<int>());
    sort(b.begin(), b.end());

    int sum = accumulate(a.begin(), a.end(), 0LL);

    int val = 0;
    for (int i = 0; i < k; i++)
    {
        val += b[i];
        if (val > n)
            break;
        sum -= a[val - 1];
    }
    cout << sum << '\n';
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
