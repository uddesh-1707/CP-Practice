// 06/01/2026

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

/*
P.S  :- write a program to print the path
from any node to root node.

*/

int n, m;
vector<vector<int>> adj;
stack<int> s;
void dfs(int u, int parent)
{
    s.push(u);
    for (auto v : adj[u])
    {
        if (v == parent)
            continue;
        stack<int> copy = s;
        copy.push(v);
        while (!copy.empty())
        {
            cout << copy.top() << " ";
            copy.pop();
        }
        cout << '\n';
        dfs(v, u);
    }
    s.pop();
}
void rutu()
{
    cin >> n >> m;
    adj.assign(n, vector<int>());
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(0, -1);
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
