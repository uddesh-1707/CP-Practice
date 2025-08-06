// 06/08/2025
// https://codeforces.com/problemset/problem/1285/C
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
    int a , b;
    for(int i = 1 ; i * i <= n ; i++){
      if(n%i == 0 && i*(n/i)/__gcd(i,n/i) == n){
         a = i;
         b = n/i;
      }
    }
    cout << a << " " << b << '\n';
}

int32_t main() {
    int t = 1;
    // cin >> t;
    while(t--) {
        rutu();
    }
    return 0;
}
