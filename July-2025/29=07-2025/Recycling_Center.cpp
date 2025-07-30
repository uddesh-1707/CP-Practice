// 29/07/2025
// https://codeforces.com/problemset/problem/2128/A
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
   int n , c;
   cin >> n >> c;
   iv(v,n);
   sort(v.begin(),v.end());
   int multiply = 1 , ans = 0;
   for(int i = n-1 ; i >= 0 ; i--){
    if(v[i] > c){
        ans++;
    } else {
        if(v[i] * multiply > c){
            ans++;
        } else {
            multiply *= 2;
        }
    }
   }
   cout << ans << '\n';
}

int32_t main() {
   int t = 1;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
