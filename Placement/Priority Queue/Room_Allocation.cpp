// 20/04/2026
// https://cses.fi/problemset/task/1164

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

void rutu()
{
    ll n;
    cin >> n;

    vector<vector<ll>> vp(n, vector<ll>(3));

    f(i, 0, n)
    {
        cin >> vp[i][0] >> vp[i][1];
        vp[i][2] = i; // original index
    }

    // sort by arrival
    sort(vp.begin(), vp.end());

    // {departure, room_id}
    priority_queue<
        pair<ll, ll>,
        vector<pair<ll, ll>>,
        greater<pair<ll, ll>>>
        pq;

    v rooms(n);

    ll room_size = 0;

    f(i, 0, n)
    {

        // if room available -> reuse
        if (!pq.empty() && pq.top().first < vp[i][0])
        {
            auto [dep, room] = pq.top();
            pq.pop();

            rooms[vp[i][2]] = room;
            pq.push({vp[i][1], room});
        }
        else
        {
            // new room
            room_size++;
            rooms[vp[i][2]] = room_size;
            pq.push({vp[i][1], room_size});
        }
    }

    cout << room_size << '\n';

    for (auto it : rooms)
    {
        cout << it << " ";
    }
    cout << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("herding.in", "r", stdin);
    // freopen("herding.out", "w", stdout);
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
