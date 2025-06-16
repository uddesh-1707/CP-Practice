// 14/06/2025
// https://codeforces.com/contest/2075/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu(){
  int n , k;
  cin >> n >> k;
  if(n % 2 == 1 && n%(k-1) == 1){
    cout << n / (k-1) << '\n';
  } else {
    cout << (n-1+k-1) / (k-1) << '\n';
  }
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
      rutu();
    }
    return 0;
}
 
