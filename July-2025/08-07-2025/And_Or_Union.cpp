// 08/07/2025
// https://www.codechef.com/problems/ANDORUNI
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define ivv(name, n, m)                      \
    vector<vector<int>> vv(n, vector<int>(m)); \
    f(i, 0, n) {                             \
        f(j, 0, m) {                         \
            cin >> vv[i][j];                \
        }                                   \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

       

void rutu() {
   int n;
   cin >> n;
   iv(v,n);
   int ans = 0;
   for(int i = 31 ; i >= 0 ; i--){
    int count = 0;
      f(j,0,n){
        if(v[j] &(1 << i)){
            count++;
        }
      }
      if(count > 1){
        ans |= (1 << i);
      }
   }
   cout << ans << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
