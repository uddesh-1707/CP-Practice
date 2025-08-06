// 06/08/2025
// https://codeforces.com/contest/1855/problem/B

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
  int val = 0;
  for(int i = 1 ;i <= 50 ; i++){
    if(n % i == 0){
      val = i;
    }
    else {
      break;
    }
  }
  cout << val  << '\n';
}

int32_t main() {
   int t ;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
// any aribitary value for loop 
// cuz it can be proved 
