// 02/04/2025
// https://codeforces.com/problemset/problem/1883/C
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
    int t;
    cin >> t;
    while(t--){
        int n , k;
        cin >> n >> k;
        vector<int> v(n);
        for(int i = 0;i<n;i++){
            cin >> v[i];
        }
        int ans = INT_MAX ,even_count = 0; // set to intmax due using min();
        for(int i = 0;i<n;i++){
            if (v[i] % k == 0) ans = 0;
            if(v[i]%2==0) even_count++;
            ans = min(ans , k-(v[i])%k);
        }
        if(k==4) {
            if(even_count==0)  ans = min(ans , 2LL); 
            if(even_count==1)  ans = min(ans,1LL);
            if(even_count>=2)  ans = min(ans,0LL);
        }
        cout<<ans<<"\n";
    }
	return 0;
} 
// 2 3 5 are prime approach is directly checking for product 
// we can check if any number is divisible by k or not 
// how near it is this works for all values of k except k = 4
// because 4 can be 2x2 so we have to check for two values 
// i.e make sure for ans = 0 , array must have evencnt>=2
// if evencnt==1 then use one operation
// if evencnt ==2 the use two operation 
