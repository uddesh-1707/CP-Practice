// 18/06/2025
// https://codeforces.com/problemset/problem/2065/D



#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"


bool comparator(vector<int> &a , vector<int> &b){
    return accumulate(a.begin(),a.end(),0LL) > accumulate(b.begin(),b.end(),0LL);
}

void rutu() {
   int n , m;
   cin >> n >> m;
   vector<vector<int>> v(n,vector<int> (m));
   f(i,0,n){
    f(j,0,m){
        cin >> v[i][j];
    }
   }
   sort(v.begin(),v.end(),comparator);
   int ans = 0 , count = n*m;
   f(i,0,n){
    f(j,0,m){
        ans += (v[i][j] ) * (count);
        count--;

    }
   }
   cout << ans << '\n';

}

int32_t main() {
     int t;
     cin >> t;
     while(t--){
        rutu();
     }
    return 0;
}
