// 01/04/2025
//https://codeforces.com/contest/2091/problem/B
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
        int n , x;
        cin >> n >> x;
        vector<int> v(n);
        for(int i = 0;i<n;i++){
            cin >> v[i];
        }
        sort(v.begin(),v.end());
        reverse(v.begin(),v.end());
        int  ans = 0;
        for(int i = 0 , index = 1;i<n;i++ , index++){
           if( v[i] * index >= x) {
             ans++;
             index = 0;
           }
        }
        cout<<ans<<"\n";
	}
	return 0;
} 
