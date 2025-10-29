// 20/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=759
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

struct Rect
{
    int x1, y1, x2, y2;
};

int area(Rect r)
{
    return max(0LL, r.x2 - r.x1) * max(0LL, r.y2 - r.y1);
}

int overlap(Rect a, Rect b)
{
    int w = max(0LL, min(a.x2, b.x2) - max(a.x1, b.x1));
    int h = max(0LL, min(a.y2, b.y2) - max(a.y1, b.y1));
    return w * h;
}

void rutu()
{
    Rect b1, b2, truck;
    cin >> b1.x1 >> b1.y1 >> b1.x2 >> b1.y2;
    cin >> b2.x1 >> b2.y1 >> b2.x2 >> b2.y2;
    cin >> truck.x1 >> truck.y1 >> truck.x2 >> truck.y2;

    int total = area(b1) + area(b2);
    total -= overlap(b1, truck);
    total -= overlap(b2, truck);

    cout << total << "\n";
}

int32_t main()
{
    //  freopen("billboard.in", "r", stdin);
    //  freopen("billboard.out", "w", stdout);
    int t = 1;
    //cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
