// 17/04/2025
// https://codeforces.com/contest/1328/problem/A
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
        int a , b;
        cin >> a >> b;
        if(a < b){
            cout << b - a<< "\n";
        } else if (a % b == 0 && a >= b) {
            cout << 0 << "\n";
        } else{
            int val = a/b;
            cout << (val+1)*b - a << "\n";
        }
	}	
	return 0;
} 
