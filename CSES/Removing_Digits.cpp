// 08/09/2025
// https://cses.fi/problemset/task/1637
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;
#define INF 1e18
using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
    int n; cin >> n;
    vector<int> dp(n+1,INF);
    // minimum number of  steps to make i = 0 

    // base case  
    dp[0] = 0;
    for(int i = 1 ; i <= n ; i++){
        int val = i;
        while(val > 0){
           int x = val % 10;
           if(x != 0 && i - x >= 0){ // contraint 
            // transition
             dp[i] = min(dp[i-x]+1,dp[i]);
           }
           val/= 10;
        }
    }
    // final answer 
    cout << dp[n] << '\n';

}

// greedy also works in this 
// think why ??
void rutu1(){
    int n ; cin >> n;
    int steps = 0;
    while(n > 0){
        string s = to_string(n);
        char mini = '0';
        for(auto it : s){
            mini = max(mini,it);
        }
        steps++;
        n -= mini - '0';
    }
    cout << steps << '\n';
}

int32_t main() {
    int t = 1;
    //cin >> t;
    while (t--) {
        rutu1();
    }
    return 0;
}