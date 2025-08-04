// 04/08/2025
// https://codeforces.com/contest/26/problem/A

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
  int n;
  cin >> n;
  int ans = 0;
  for(int i = 1 ; i <= n ; i++){
    int val = i;
    set<int>divisors;
    for(int j = 2 ; j * j <= n ; j++){
      if(val%j == 0){
        divisors.insert(j);
        while(val%j==0){
          val/=j;
        }
      }
    }
    if(val > 1){
      divisors.insert(i);
    }
    if(divisors.size() == 2){
      ans++;
    }
    
  }
  cout << ans << '\n';
}

int32_t main() {
   int t = 1;
   //cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
