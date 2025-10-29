// 29/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=963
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
    int k,n;
    cin >> k >> n;

    vv mat((k) , v (n));

    f(i,0,k){
        f(j,0,n){
            cin >> mat[i][j];
            mat[i][j]--;
        }
    }

    vv vec_3d((n) , v (n));

    for(int i = 0 ; i < k ; i++){
        for(int j = 0 ; j < n ; j++){
            for(int l = j + 1 ; l < n ; l++){
                vec_3d[mat[i][j]][mat[i][l]]++;
            }
        }
    }

    int ans = 0;
    f(i,0,n){
        f(j,0,n){
            if(vec_3d[i][j] == k){
                ans++;
            }
        }
    }
    cout << ans << '\n';


}
int32_t main()
{
     freopen("gymnastics.in", "r", stdin);
     freopen("gymnastics.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
