// 17/08/2025
// https://codeforces.com/contest/2020/problem/C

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
    int a = 0, b, c, d;
    cin >> b >> c >> d;
    for(int i = 60 ; i >= 0 ; i--){
        int x = (b & (1LL << i)) != 0;
        int y = (c & (1LL << i)) != 0;
        int z = (d & (1LL << i)) != 0;
        
        if(x == 0 && y == 1 && z == 1 || x == 1 && y == 0 && z == 0){
          a = -1;
          break;
        } else {
          if(x == 0 && y == 0 && z == 1 || x == 1 && y == 1 && z == 0){
            a |= (1LL << i);
          }
          // for other cases the bit in a is unset 
        }
    }
    cout << a << '\n';
}

int32_t main() {
   
   int t = 1; 
   cin >> t;
   while(t--){
      rutu();
   }

   return 0;
}
