// 16/06/2025
// https://codeforces.com/contest/2113/problem/A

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
    int k , a , b , x , y;
    cin >> k >>  a >> b >> x >> y;
    if(k < a && k < b){
        cout << 0 << '\n';
        return;
    }
    int count = 0 ,  val2 = min(x,y);
    if(val2 == x){
      int val = 0;
      if(k - a >= 0) val = (k-a)/x + 1;
      count += val;
      k -= (x * val);
      if(k - b >= 0) count += (k-b)/y + 1;

    } else {
      int val = 0;
      if(k - b >= 0)val = (k-b)/y + 1;
      count += val;
      k -= (y * val);
      if(k - a >= 0) count += (k-a)/x + 1;
      
    }
    cout << count  << '\n';
 
}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
