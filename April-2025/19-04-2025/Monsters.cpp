// 19/04/2025
// https://codeforces.com/problemset/problem/1849/B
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

bool comparator( pair <int,int>& a , pair <int,int>& b){
	if(a.first ==  b.first) return a.second < b.second;
	return a.first > b.first ;
}

int main(){
	int t;
	cin >> t;
	while(t--){	
		int n , k;
		cin >> n >> k;
		vector<pair<int,int>> vp;
		for(int i = 0 ; i < n ; i++){
			int val;
			cin >> val;
			vp.push_back({val,i});
		}
		
		f(i,n) {
			vp[i].first %= k;
			if(vp[i].first == 0 ){
				vp[i].first = k;
			}
		}
		sort(vp.begin(),vp.end() , comparator);
		// reverse(vp.begin(),vp.end()); no need due to comparaotr 
		f(i,n){
			cout << vp[i].second + 1 << " ";
		}
		cout << "\n";


	}	
	return 0;
} 
// we can sort like this also 
// sort(vp.begin(), vp.end(), [](pair<int,int>& a, pair<int,int>& b){
// 			if(a.first == b.first) return a.second < b.second;
// 			return a.first > b.first;
// 		});
// or & can be outside also 
// sort(vp.begin(), vp.end(), [&](pair<int,int> a, pair<int,int> b){
// 			if(a.first == b.first) return a.second < b.second;
// 			return a.first > b.first;
// 		});
// we can write like this also 
// sort(vp.begin(), vp.end(), [](pair<int,int>& a, pair<int,int>& b){
// 			if(a.first != b.first) return a.first > b.first;
//          return a.second < b.second;			
// 		});
