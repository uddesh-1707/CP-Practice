// 05/11/2025
//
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
   int n;
   cin >> n;
   v x(n),y(n);
   f(i,0,n){
    cin >> x[i] >> y[i];
   }
   // find every possible side with equal x and
   // ans equal height and calculate area 
   // traingle formed is right angled 

   int ans = 0;
   f(i,0,n){
    f(j,0,n){
        f(k,0,n){
            if (i == j || j == k || i == k)
                continue;

           
            if (x[i] == x[j] && y[i] == y[k])
            {
                ans = max(ans, abs(y[j] - y[i]) * abs(x[k] - x[i]));
            }

            
            if (x[j] == x[i] && y[j] == y[k])
            {
                ans = max(ans, abs(y[i] - y[j]) * abs(x[k] - x[j]));
            }

            
            if (x[k] == x[i] && y[k] == y[j])
            {
                ans = max(ans, abs(y[j] - y[k]) * abs(x[i] - x[k]));
            }
        }
    }
   }
   cout << ans << '\n';
}
int32_t main()
{
    freopen("triangles.in", "r", stdin);
    freopen("triangles.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
