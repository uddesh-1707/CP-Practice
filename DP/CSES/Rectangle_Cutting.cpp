// 14/09/2025
// https://cses.fi/problemset/task/1744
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
    int a , b ; cin >> a >> b;
    vector<vector<int>> dp(a + 1, vector<int>(b + 1, 1e9));


    for(int i = 1 ; i <= a ; i++){
        for(int j = 1 ; j <= b ; j++){
            // It is a base case 
            if(i == j){
                // no further breaking
                dp[i][j] = 0;
                continue;
            }
            // making horizontal cut
            for (int h = 1; h <= i - 1; h++)
            {
                dp[i][j] = min(dp[i][j], dp[h][j] + dp[i - h][j] + 1);
            }

            // making a vertical cut
            for (int v = 1; v <= j - 1; v++)
            {
                dp[i][j] = min(dp[i][j], dp[i][v] + dp[i][j - v] + 1);
            }
        }
    }
    cout << dp[a][b] << '\n';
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
