// 07/08/2025
// https://codeforces.com/contest/271/problem/B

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

const int N = 1e7;
int prime[N];

void rutu() {
   int n , m;
   cin >> n >> m;
   ivv(v,n,m);
   int ans = INT_MAX;

   // Row-wise
   f(i,0,n){
      int count = 0;
      f(j,0,m){
         int val = v[i][j];
         int k = 0;
         while(!prime[val]){
            k++;
            val++;
         }
         count += k;
      }
      ans = min(ans, count);
   }

   // Column-wise
   f(j,0,m){
      int count = 0;
      f(i,0,n){
         int val = v[i][j]; 
         int k = 0;
         while(!prime[val]){
            k++;
            val++;
         }
         count += k;
      }
      ans = min(ans, count);
   }

   cout << ans << '\n';
}

int32_t main() {
   for(int i = 0 ; i < N ; i++){
      prime[i] = 1;
   }
   prime[0] = 0;
   prime[1] = 0; 

   for(int i = 2 ; i * i < N ; i++){
      if(prime[i]){
         for(int j = i * i ; j < N ; j += i){
            prime[j] = 0;
         }
      }
   }

   int t = 1; 
   // cin >> t;
   while(t--){
      rutu();
   }

   return 0;
}
