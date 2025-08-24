// 22/08/2025
// https://codeforces.com/contest/2132/problem/B
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
   int n ; cin >> n;
   int count = 0;
   v a;
   for(int i = 10 ; i < 1e18 ; i *= 10){
     if(n % (i+1) == 0){
        count++;
        a.push_back(n/(i+1));
     }
   }
   if(count > 0){
    cout << a.size() << '\n';
    sort(a.begin(),a.end());
    for(auto it : a){
       cout << it << " ";
    }
    cout << '\n';
    return;
   }
   cout << 0 << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

