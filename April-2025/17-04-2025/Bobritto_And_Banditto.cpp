// 17/04/2025
// https://codeforces.com/contest/2094/problem/B
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		int n , m , l , r;
		cin >> n >> m >> l >> r;
        int diff = n-m;
		if(abs(l) >= diff ) {
            cout << l + diff << " " << r << "\n";
        } else {
            cout << 0 << " " << r -  diff  - l << "\n"; // l is negative 
        }   // so it can be r - diff + abs(l)
		
	}	
	return 0;
} 
// 0 must be in new interval
// new interval must belong to original interval
// chop off from left if enough space other wise take help of right  
