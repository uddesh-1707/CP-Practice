// 29/10/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=736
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
    int n, m;
    cin >> n >> m;

    //vv mat((n), v(m));
    vector<vector<char>> mat((2*n) , vector<char> (m));

    // go column every time 
    // and a  gene must belong to only 
    // single type of cow 
    f(i, 0, 2*n)
    {
        f(j, 0, m)
        {
            cin >> mat[i][j];
        }
    }

    // if any gene occur in both type of cow 
    // we will not consider 
    int ans = 0;
    f(i,0,m){
        int a = 0 , c = 0 , g = 0 , t = 0;
        f(j,0,n){
            if(mat[j][i] == 'A'){
                a++;
            }
            if (mat[j][i] == 'C')
            {
                c++;
            }
            if(mat[j][i] == 'G'){
                g++;
            }
            if (mat[j][i] == 'T')
            {
                t++;
            }
        }
        int a1 = 0, c1 = 0, g1 = 0, t1 = 0;
        f(j,n,2*n){
            if (mat[j][i] == 'A')
            {
                a1++;
            }
            if (mat[j][i] == 'C')
            {
                c1++;
            }
            if (mat[j][i] == 'G')
            {
                g1++;
            }
            if (mat[j][i] == 'T')
            {
                t1++;
            }
        }

        if((a > 0 && a1 > 0) || (c > 0 && c1 > 0 ) || (g > 0 && g1 > 0) || (t > 0 && t1 > 0)){

        } else {
            ans++;
        }
    }
    cout << ans << '\n';



}
int32_t main()
{
     freopen("cownomics.in", "r", stdin);
     freopen("cownomics.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
