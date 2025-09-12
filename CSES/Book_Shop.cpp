// 10/09/2025
// https://cses.fi/problemset/task/1158
#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
   int n,x ; cin >> n >> x;
   iv(prices,n);
   iv(pages,n);
   vector<vector<int>> dp((n+1),vector<int> (x+1,0));
   // dp[i][j] is max pages using first i books with
   // prices sum (j) <= x

   // Base case dp[0][anything] = 0
   dp[0][0] = 0;

   for(int i = 1 ; i <= n ; i++){
      for(int j = x ; j >= 0 ; j--){
        //  not take condition
        int not_pick  = dp[i-1][j];
        // take condition if is in constraint
        int picking = 0;
        if(i-1 >= 0){
            if (j - prices[i - 1] >= 0)
            { // constraint
                // here dp table is 1 indexed and prices , pages 
                // 0 indexed so that's why i-1
                picking = (dp[i - 1][j - prices[i-1]] + pages[i-1]);
            }
        }
        dp[i][j] = max(picking,not_pick);
      }
   }
   // final answer 
   cout << dp[n][x] << '\n';
   // in this solution i have to remove #define int long long
   // due to constraint on space are huge so must handle
   // that condition
}

int main() {
    int t = 1;
   // cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

