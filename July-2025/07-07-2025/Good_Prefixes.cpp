// 07/07/2025
// https://codeforces.com/problemset/problem/1985/C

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
    int count = 0 , sum = 0 , maxi = 0;
    f(i,0,n){
        sum += v[i];
        maxi = max(maxi,v[i]);
        if(sum - maxi == maxi) count++; 
    }
    cout << count << '\n';
    
       
    
}

int32_t main() {
     int t = 1 ;
      cin >> t;
     while (t--) {
         rutu();
     }
     return 0;
}

