// 01/04/2025
//https://codeforces.com/contest/2091/problem/A
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		int n;
        cin >> n;
        vector<int> v(10,0);
        int  ans = 0;
        for(int i = 1;i<=n;i++){
            int a;
            cin >> a;
            v[a]++;

            if(v[1]>=1 && v[2]>=2 && v[3]>=1 && v[2]>=1 && v[0]>=3 && v[5]>=1 && ans == 0){
                ans = i;
            }
        }
        cout<<ans<<"\n";
        

	}
	return 0;
} 
