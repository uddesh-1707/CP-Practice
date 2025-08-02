// 02-8-2025
// https://codeforces.com/contest/17/problem/A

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
      if(n%i == 0){
        return false;
      }
   }
   return true;
}
void rutu() {
   int n , k;
   cin >> n >> k;
   int  count = 0;
   vector<int> primes;
   for(int i = 2 ; i < n ; i++){
      if(isprime(i)){
        primes.push_back(i);
      }
   }
   
   for(int i = 1 ; i < primes.size() ; i++){
        int val = primes[i-1] + primes[i] + 1;
        if(val <= n && isprime(val)){
            count++;
        }
    }
   if(count >= k) yes;
   else no;
   

}

int32_t main() {
   int t = 1;
   //cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
