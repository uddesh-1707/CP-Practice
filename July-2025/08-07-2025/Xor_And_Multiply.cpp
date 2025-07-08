// 08/07/2025
// https://www.codechef.com/problems/XORMUL
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
   int n , a , b;
   cin >> n >> a >> b;
   if(b > a) swap(a,b);
   bool flag = true; int ans = 0;
   for(int i = n-1 ; i >= 0 ; i--){
     int v1 = (a & (1 << i));
     int v2 = (b & (1 << i));
     if(v1 == v2){
        if(v1 == 0){ // first time encounter of 1 0
            ans |= (1 << i);
        }
     }  else {
        if(flag == true){
            flag = false;
        } else {
            if(v2 == 0){
                ans |= (1 << i);
            }
        }
     }
   }
   cout << ans << '\n';
   
}

int32_t main() {
     int t = 1 ;
      cin >> t;
     while (t--) {
         rutu();
     }
     return 0;
}
// assume a >= b 
// by product minimum we can say we 
// want to minimise difference between a and b
//          1 
//          0
//we want 
