// 07/04/2025
// https://codeforces.com/contest/1551/problem/B1
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		string s;
		cin >> s;
		int f[26] {};
		for(int i = 0;i<s.length();i++) f[s[i] - 'a']++;
		int ans = 0 , even = 0;
		for(int i = 0;i < 26 ;i++){ // must iterate to all 26 characters 
			if(f[i] > 1) ans++;     // must be f[i] not f[s[i]]
			if(f[i] == 1) even++;
		}
		cout << ans + even/2 << "\n";
	}
	return 0;
} 
