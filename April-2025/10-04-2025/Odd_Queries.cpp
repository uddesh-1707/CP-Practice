// 10/04/2025
// https://codeforces.com/problemset/problem/1807/D
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		int n , q;
		cin >> n >> q ;
        vector<int> v(n);
        for(int i = 0;i<n;i++) cin >> v[i];
        int sum = 0;
        for(int i = 0;i<n;i++){
            sum += v[i];

        }
        vector<int> seg(n+1,0);
        for(int j = 1;j<=n;j++){
            seg[j] = seg[j-1] + v[j-1];

        }
        for(int i = 0;i<q;i++){
            int l , r , k;
            cin >> l >> r >> k;
            int seg_sum = seg[r] + seg[l-1];
            
            if((sum -  seg_sum + (r-l+1)*k) % 2 !=0){
                cout << "YES" << "\n";
            } else {
                cout << "NO" << "\n";
            }

        }
       
	}
    return 0;
}	
// prefix sum is used to calculate highly for segment sum
// to reduce time complexity 
