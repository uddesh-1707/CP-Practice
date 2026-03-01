// 28/02/2026
// https://codeforces.com/gym/104536/problem/F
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
const ll N = 2e5+7;
ll n,m,dia1,e1,dia2,e2;
v adj1[N],adj2[N];
void dfs1(ll u , ll p,ll d){
    for(ll v : adj1[u]){
        if(v != p){
            dfs1(v,u,d+1);
        }
    }
    if(d > dia1){
        dia1 = d;
        e1 = u;
    }
}
void dfs2(ll u , ll p, ll d){
    for (ll v : adj2[u])
    {
        if (v != p)
        {
            dfs2(v, u,d+1);
        }
    }
    if(d > dia2){
        dia2 = d;
        e2 = u;
    }
}
void rutu()
{
    cin >> n;
    f(i,0,n-1){
        ll a , b;
        cin >> a >> b;
        a--;
        b--;
        adj1[a].push_back(b);
        adj1[b].push_back(a);
    }
    cin >> m;
    f(i, 0, m - 1)
    {
        ll a, b;
        cin >> a >> b;
        a--;
        b--;
        adj2[a].push_back(b);
        adj2[b].push_back(a);
    }
    // which node to choose to join ?
   

    // find diameter of both tree
    dfs1(0,-1,0);
    dia1 = 0;
    dfs1(e1,-1,0);

    dfs2(0,-1,0);
    dia2=0;
    dfs2(e2,-1,0);

    // optimal to join the node in both trees which is at 
    // middle of diameter
    // also check either of trees depth can be bigger
    cout << max({(dia1+1)/2 + (dia2+1)/2 + 1,dia1,dia2}) << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int t = 1;
    //cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
