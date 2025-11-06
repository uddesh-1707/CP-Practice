// 05/11/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=639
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
    //sort(a.begin(), a.end());

    int ans = 0;
    for(auto x : a){
        int valid = 0;
        for(auto y : a){
            if(x <= y && y - x <= k){
                valid++;
            }
        }
        ans = max(ans,valid);
    }
    cout << ans << '\n';
    
}
int32_t main()
{
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
