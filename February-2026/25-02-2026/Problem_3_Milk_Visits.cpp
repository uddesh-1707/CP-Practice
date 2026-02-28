// 25/02/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=968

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

const ll N = 1e5 + 7;
ll n, m, representative;
v adj[N];
ll comp[N];
string s;

void dfs(ll u, char milk)
{
    // if doesnt match milk --> means always possible
    // or ahs been visited
    if (s[u] != milk || comp[u] != -1)
    {
        return;
    }
    comp[u] = representative;
    for (ll v : adj[u])
    {
        dfs(v, milk);
    }
}
void rutu()
{
    cin >> n >> m;
    cin >> s;
    fill(comp, comp + n, -1);
    f(i, 0, n - 1)
    {
        ll a, b;
        cin >> a >> b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    // assign components and check if start and final belong same
    // or not
    // if same then it must match requested milk
    // otherwise if they are from not same cmp
    // it always satisfy both milk
    f(i, 0, n)
    {
        // not been visited
        if (comp[i] == -1)
        {
            dfs(i, s[i]);
            representative++;
        }
    }

    while (m--)
    {
        ll a, b;
        char c;
        cin >> a >> b >> c;
        a--;
        b--;
        if (comp[a] != comp[b] || s[a] == c)
        {
            cout << 1;
        }
        else
        {
            cout << 0;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("milkvisits.in", "r", stdin);
    freopen("milkvisits.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
//Soln using DSU
/*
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

const ll N = 1e5 + 7;
ll n, m;
v adj[N];
string s;

// Soln using DSU
// Template from Benq
struct DSU
{
    v e;
    void init(int N) { e = v(N, -1); }

    int get(int x)
    {
        return e[x] < 0 ? x : e[x] = get(e[x]);
    }

    bool sameSet(int a, int b)
    {
        return get(a) == get(b);
    }

    int size(int x)
    {
        return -e[get(x)];
    }

    bool unite(int x, int y)
    { // union by size
        x = get(x);
        y = get(y);
        if (x == y)
            return 0;

        if (e[x] > e[y])
            swap(x, y);

        e[x] += e[y];
        e[y] = x;
        return 1;
    }
};

void rutu()
{
    cin >> n >> m;
    cin >> s;

    f(i, 0, n - 1)
    {
        ll a, b;
        cin >> a >> b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    // check if start and final belong same set
    // or not
    // if same then it must match requested milk
    // otherwise if they are from not same set
    // it always satisfy both milk
    DSU dsu;
    dsu.init(n);

    for (int i = 0; i < n; i++)
    {
        for (int v : adj[i])
        {
            if (s[i] == s[v])
            {
                dsu.unite(i, v);
            }
        }
    }

    while (m--)
    {
        ll a, b;
        char c;
        cin >> a >> b >> c;
        a--;
        b--;
        if(!dsu.sameSet(a,b) || s[a] == c){
            cout << 1;
        } else {
            cout << 0;
        }

    }

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("milkvisits.in", "r", stdin);
    freopen("milkvisits.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}

*/