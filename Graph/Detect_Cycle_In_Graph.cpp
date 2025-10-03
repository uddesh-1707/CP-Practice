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

const int N = 1e5 + 10;
vector<int> g[N];
bool vis[N];


bool dfs(int vertex , int parent)
{
    /* Take action on vertex after entering
    the vertex
    */
    vis[vertex] = true;
    bool isLoopExists = false;
    for (int child : g[vertex])
    {
        /*Take action on child before
        entering the child node */
        if(vis[child] && child == parent) continue;

        if (vis[child])
            // cycle detected
            return true;
        // vertex is parent of child
        isLoopExists |= dfs(child , vertex);
        /*
        Take action on child after exiting
        child node
        */
    }
    return isLoopExists;
    /* Take action on vertex before
    exiting the vertex
    */
}
// O(V+E)
void rutu()
{
    int n, m;
    // n -> Vertex , m -> Edges
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        int v1, v2;
        cin >> v1 >> v2;
        g[v1].push_back(v2);
        g[v2].push_back(v1);
    }
    bool isLoopExists = false;
    for(int i = 1 ; i <= n ; i++){
        if(vis[i]) continue;
        if(dfs(i , 0)){
            isLoopExists = true;
            break;
        }
    }
    cout << isLoopExists << '\n';
    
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
