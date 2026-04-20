// 20/04/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=859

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

bool cmp(array<ll, 3> &x, array<ll, 3> &y)
{
    return x[1] < y[1];
}

void rutu()
{
    // i is senority , the minimum the more senior
    ll n;
    cin >> n;
    using three_size = array<ll, 3>;
    vector<three_size> a(n);
    f(i, 0, n)
    {
        ll val1, val2;
        cin >> val1 >> val2;
        a[i][0] = i;
        a[i][1] = val1;
        a[i][2] = val2;
    }

    sort(a.begin(), a.end(), cmp);
    priority_queue<three_size, vector<three_size>, greater<three_size>> pq;
    ll maxi = LLONG_MIN, i = 0, time = 0;
    ;
    while (i < n || !pq.empty())
    {

        if (pq.empty())
        {
            time = max(time, a[i][1]);
        }

        while (i < n && a[i][1] <= time)
        {
            pq.push({a[i][0], a[i][1], a[i][2]});
            i++;
        }
        auto [f, s, t] = pq.top();
        maxi = max(maxi, time - s);
        time += t;
        pq.pop();
    }
    cout << maxi << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("convention2.in", "r", stdin);
    freopen("convention2.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}

// T.C :-
// S.C :-
