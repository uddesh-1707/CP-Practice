// 10/04/2025
// https://atcoder.jp/contests/abc297/tasks/abc297_a


#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int n ,  d;
	cin >> n >> d;
    vector<int> v(n);
    for(int i = 0;i<n;i++) cin >> v[i];
    int ans = 0 ; 
    bool  found = false;
    for(int i = 0;i<n;i++){
        if(v[i+1] - v[i] <= d && i+1 < n) {
            ans = v[i+1];
            found = true;
            break;
        }
    }
    if(found){
        cout << ans << "\n";
    } else {
        cout << -1 << "\n";
    }
    return 0;
}	
	
 
