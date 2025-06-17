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
   int a , b;
   cin >> a >> b;
   int val1 = a , val2 = b , cnt1 = 0 , cnt2 = 0;
   while(val1 % 2 == 0){
    val1 /= 2;
    cnt1++;
   } while(val2 % 2 == 0){
    val2 /= 2;
    cnt2++;
   }
   if(val1 != val2){
    cout << -1 << '\n';
    return;
   }
    cout << ceil(abs(cnt1 - cnt2) / 3.0)  << '\n'; // be wise can observe use 3.0 to br prrcise
  // cout << cnt1 << " " << cnt2 << '\n';
  //  a /= val1;
  //  b /= val2;
  //  a = log2(a);
  //  b = log2(b);
  //  cout << ceil(abs(a - b) / 3) << '\n';
   // cout << a << " " << b <<  '\n';
}

int32_t main() {
     int t;
     cin >> t;
     while(t--){
        rutu();
     }
    return 0;
}
