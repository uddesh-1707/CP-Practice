// 19/04/2025
// https://codeforces.com/contest/1899/problem/C
#include <bits/stdc++.h>
using namespace std;
# define ll long long 
#define f(i, n) for (ll i = 0; i < n; i++)
#define ia(a, n) \
    ll a[n];     \
    f(i, n) cin >> a[i]
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]



int main(){
	ll t;
	cin >> t;
	while(t--){	
		ll n;
		cin >> n;
		iv(v,n);
		ll ans = LLONG_MIN , sum = 0; // here ans can also be initialized to max element of array 
		f(i,n){
			sum = max(sum, 0ll) ; // previous sum , if negative then 0
			if( i>0 && ( abs(v[i] % 2) ==  abs(v[i-1] % 2) ) ){
				sum  = 0;
			}
			sum += v[i]; // now adding current element in previous sum 
			ans = max(ans, sum);
			
		}	
		cout << ans << "\n";
	}	
	return 0;
} 
