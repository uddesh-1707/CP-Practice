// 18/04/2025
// https://codeforces.com/contest/1582/problem/B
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
        for(int i = 0 ; i < n ; i++) cin >> v[i];
        int count1 = 0 , count0 = 0;
        for(int i = 0 ; i < n ; i++){
            if(v[i] == 0) count0++;
            if(v[i] == 1) count1++;
        }
       cout << ( 1LL << count0 ) * 1LL * count1 << "\n"; // pow(2,count0) * count1
		
	}	
	return 0;
} 
// here it was pow(2,count0) * count1 not (2 * count0) * count1
