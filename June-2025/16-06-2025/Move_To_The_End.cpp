// 16/06/2025
// https://codeforces.com/problemset/problem/2104/B
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"




void rutu() {
  int n;
  cin >> n;
  iv(v,n);
  vector<int> prefixsum(n+1,0) , prefixmax(n+1,0);
  prefixsum[0] = v[0];
  prefixmax[0] = v[0];
  for(int i = 1 ; i < n ; i++){
    prefixsum[i] = prefixsum[i-1] + v[i];
    prefixmax[i] = max(prefixmax[i-1],v[i]);
  }
  for(int i = 1 ; i <= n ; i++){
    cout << prefixsum[n-1] - prefixsum[n-i] + prefixmax[n-i] << " ";
  }
  cout << '\n';
}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
