// 01/07/2025
// https://www.codechef.com/submit/ANDSUBAR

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
   int ans = 0 , power_of_two = 1;
   while(power_of_two <= n){
      int maxi = min(n,(power_of_two * 2) - 1);
      ans = max(ans,(maxi-power_of_two+1));
      power_of_two *= 2;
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

// optimal two always start with power of two and go till minimum
// next power of two or n....
