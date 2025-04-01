// 01/04/2025
// https://codeforces.com/contest/1914/problem/B
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
        int n , k;
        cin >> n >> k;
        int val = n-k;
        for(int i = val;i>=1;i--){
            cout<<i<<" ";
        }
        for(int i = n-k+1;i<=n;i++){
            cout<<i<<" ";
        }
        cout<<"\n";
	}
	return 0;
} 
