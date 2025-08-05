// 05/08/2025
// https://codeforces.com/problemset/problem/797/A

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
   int n , k;
   cin >> n >> k;
   vector<int> primes;
   for(int i = 2 ; i * i <= n ; i++){
     if(n%i == 0){
        while(n%i == 0){
            primes.push_back(i);
            n/=i;
        }
     }
   }
   if(n > 1){
    primes.push_back(n);
   }
   if(primes.size() < k){
     cout << -1 << '\n';
   } else {
    for(int i = 0 ; i < primes.size() ; i++){
       if(i < k-1){
        cout << primes[i] << " ";
       }
    }
    int product = 1;
    for(int i = k-1 ; i < primes.size() ; i++){
        product *= primes[i];
    }
    cout << product << '\n';
    
   }
   
}

int32_t main() {
   int t = 1;
   //cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}
// will make primes factors vector 
// if its size is less than k then we cannt ans
// else print starting k-1 elements and last 
// element will be product of remaining elements
