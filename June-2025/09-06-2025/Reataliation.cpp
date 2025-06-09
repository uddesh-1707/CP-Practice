// 09/09/2025
// https://codeforces.com/contest/2117/problem/D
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
   int x = (((v[1]-v[0])*n)+v[0])/(n+1);
   int y = (2*v[0]-v[1])/(n+1);

   if(x < 0 || y < 0 ) {
     no;
     return;
   }
   f(i,n){
     v[i] -= x * (i+1);
     v[i] -= y * (n-i);
   }

   f(i,n){
    if(v[i] != 0) {
        no;
        return;
    }
   }
   yes;

}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
