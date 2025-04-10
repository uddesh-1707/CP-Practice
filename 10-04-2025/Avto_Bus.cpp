// 10/04/2025
// https://codeforces.com/problemset/problem/1679/A
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
        if(n%2 !=0 || n<4) cout << -1 << "\n";
        else {
            cout<< (n+4)/6 << " " << n/4 << "\n";
        }
       
	}
    return 0;
}	
	
 // 4x + 6y = n --> 2x + 3y = n/2
 // (n+4)/6 -->  ceil(n*1.0)/6 for rounding of purposes 
 // when n/6 given answer in fraction 
