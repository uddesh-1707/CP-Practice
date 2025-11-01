// 31/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=915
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
    int a, b, c;
    cin >> a >> b >> c;
    vector<int> v = {a, b, c};
    sort(v.begin(), v.end());
    a = v[0], b = v[1], c = v[2];

    // minimum --> always move extremes b/w points having min dist
    // maximum --> always move extremes b/w points having max dist

    // can i say min answer is always 1 is diff b/w in not 1
    int min_moves, max_moves;

    // Minimum moves
    if (c - a == 2)
        min_moves = 0;
    else if (b - a == 2 || c - b == 2)
        min_moves = 1;
    else
        min_moves = 2;

    // Maximum moves
    max_moves = max(b - a, c - b) - 1;

    cout << min_moves << '\n';
    cout << max_moves << '\n';
}
int32_t main()
{
    //  freopen("herding.in", "r", stdin);
    //  freopen("herding.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
