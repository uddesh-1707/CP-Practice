// 17/06/2025
// https://codeforces.com/problemset/problem/1155/A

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
   string s;
   cin >> s;
   bool ans = false; int idx = 0;
   for(int i = 1 ; i < n ; i++){
    if(s[i] < s[i-1] ){
      ans = true; idx = i;
      break;


    }
   }
   if(ans){
    yes;
    cout << idx << " " <<  idx + 1 << '\n';
   } else {
    no;
   }
 
}

int32_t main() {
    // int t;
    // cin >> t;
    // while(t--){
        rutu();
    // }
    return 0;
}
