// 01/04/2025
// https://codeforces.com/contest/1914/problem/C
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
        int n , k;
        cin >> n >> k;
        vector<int> a(n) , b(n);
        for(int i = 0;i<n;i++){
            cin >> a[i];
        }	
        for(int i = 0;i<n;i++){
            cin >> b[i];
        }	
        int ans = 0 , maxval = 0 , sum = 0;
        for(int i = 1;i<=min(n,k);i++){ // i = 0 ;i<min(n,k)
            sum+=a[i-1];                // a[i]
            maxval = max(maxval,b[i-1]); // b[i]
            int final = sum + (k-i)*(maxval); // k-i-1
            ans = max(ans,final);
            
        }
        cout<<ans<<"\n";

	}
	return 0;
} 
