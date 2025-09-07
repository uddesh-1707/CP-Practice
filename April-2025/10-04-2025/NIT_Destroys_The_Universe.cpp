// 10/04/2025
// https://codeforces.com/problemset/problem/1696/B
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<int> v(n);
        for(int i = 0;i<n;i++) cin >> v[i];
        int cnt_zeros = 0 , left = 0 , right = n-1;
        for(int i = 0;i<n;i++){
            if(v[i] == 0) cnt_zeros++;
            
        } 
        while(v[left] == 0 && left < n ){
            left++;
        }
        while(v[right] == 0){
            right--;
        }
        bool ans = true;
        for(int i = left ;i <= right;i++){
            if(v[i] == 0){
                ans = false;

            }
        }
        if(cnt_zeros == n) cout<<0<<"\n";
        else if(ans == true) cout<<1<<"\n";
        else cout<<2<<"\n";
	}	
	return 0;
} 
