// 07/07/2025
// https://codeforces.com/contest/2124/problem/B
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
    int n;
    cin >> n;
    iv(v,n);
    if(v[0] > v[1]){
        cout << v[0] + v[1] << '\n'; 
    } else {
        cout << 2 * v[0] << '\n';
    }
       
    
}

int32_t main() {
     int t = 1 ;
      cin >> t;
     while (t--) {
         rutu();
     }
     return 0;
}
