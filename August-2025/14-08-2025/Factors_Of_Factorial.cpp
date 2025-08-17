// 14/08/2025
// https://atcoder.jp/contests/abc052/tasks/arc067_a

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
   map<int,int> m;
   for(int i = 1 ; i <= n ; i++){
      int copy = i;
      for(int j = 2 ; j * j <= n ; j++){
        if(copy % j == 0){
            while(copy % j == 0){
                copy /= j;
                m[j]++;
            }
        }
      }
      if(copy > 1) m[copy]++;
   }
   int divisors = 1;
   for(auto it : m){
    divisors = (divisors%MOD * (it.second+1)%MOD)%MOD;
    // something like belowe doesn't work
    //divisors *= ((it.second) % MOD) % MOD;
   }
   cout << divisors << '\n';
}

int32_t main() {
    int t = 1;
   // cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
// instead of calculating final numbers divisor
// we will calculate indivuals and store it's 
// prime factors frequency
