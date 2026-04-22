// 22/04/2026
// https://codeforces.com/gym/104002/problem/E

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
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

#include <bits/stdc++.h>
using namespace std;

void rutu()
{
    ll n;
    cin >> n;
    iv(a, n);
    v after_sort = a;
    sort(after_sort.begin(), after_sort.end());
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    bool turns = true;
    f(i, 0, n)
    {
        pq.push(a[i]);
        if (i % 2 == 1)
        {
            pq.pop();
        }
    }
    ll sum = 0;
    while (!pq.empty())
    {
        sum += pq.top();
        pq.pop();
    }
    cout << sum << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
