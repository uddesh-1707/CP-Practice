// 06/08/2025
// https://codeforces.com/contest/2067/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;
void rutu() {
    int x,y;
    cin >> x >> y;
    if( y > x+1) {
      no;
      return;
    }
    if(y%9 == (1+(x%9))%9) yes;
    else no;
}


int32_t main() {
   int t ;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
 
