// 05/08/2025
// https://codeforces.com/problemset/problem/1033/B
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


bool isprime(int n){
   if(n == 1) return false;
   for(int i = 2 ; i * i <= n ; i++){
      if(n % i == 0 ){
         return false;
      }
   }
   return true;
}

void rutu() {
   int a , b;
   cin >> a >> b;
   if(isprime((a+b)) && a-b == 1) yes;
   else no;
   
}

int32_t main() {
   int t = 1;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
// a^2 - b^2 = (a-b)*(a+b)
// for this to be prime we know
// prime*1 = prime(smaller number will be 1)
// so then(a-b) must be 1 and (a+b) be prime
// (a+b) can't be 1 cuz a and be are atleast 1 in constraint
