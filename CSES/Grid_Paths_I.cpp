// 09/09/2025
// https://cses.fi/problemset/task/1638/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
   int n ; cin >> n;
    vector<vector<char>> grid((n),vector<char>(n));
    f(i,0,n){
        f(j,0,n){
            cin >> grid[i][j];
        }
    }
   vector<vector<int>> dp((n),vector<int>(n,0));
   // dp[i][j] represent number of steps travelled from 0,0
   // to i,j
   // base case 

   if(grid[0][0] == '*'){
    cout << 0 << '\n';
    return;
   }
   dp[0][0] = 1;

   for(int i = 0 ; i < n ; i++){
      for(int j = 0 ; j < n ; j++){
        if(grid[i][j] != '*'){ // constraint
            // transition
            // dp[i][j] = (dp[i-1][j+1]+dp[i][j-1]);
            if(i-1 >= 0) dp[i][j] = (dp[i][j] + dp[i-1][j]) % MOD;
            if(j-1>= 0) dp[i][j] = (dp[i][j] + dp[i][j-1]) % MOD;

        } else {
            dp[i][j] = 0;
        }
      }
   }
   // final answer 
   cout << dp[n-1][n-1]  << '\n';


}

int32_t main() {
    int t = 1;
   // cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

