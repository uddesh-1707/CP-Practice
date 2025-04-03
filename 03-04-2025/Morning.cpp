// 02/03/2025
// https://codeforces.com/contest/1883/problem/A
#include <bits/stdc++.h>
using namespace std;
# define int long long 

// int32_t main(){
//     int t;
//     cin >> t;
//     while(t--){
//         int n;
//         cin >> n;
//         string s;
//         cin >> s;
//         int a = s[0]; int b = s[1];
//         int c = s[2] ; int d = s[3];
//         if(a==0) a = 10;
//         if(b==0) b = 10;
//         if(c==0) c = 10;
//         if(d==0) d = 10;
//         cout<<abs(a-1)+abs(b-a)+abs(c-b)+abs(d-c);
//     }
// 	return 0;
// } 
// 
const string num = "1234567890";
int32_t main(){
        int t;
        cin >> t;
        while(t--){
            string s;
            cin >> s;
            int ans = 0; int index = 0;
            for(auto &a : s){
                int val = num.find(a);
                ans += abs(val - index) + 1;
                index = val;
            }
            cout<<ans<<"\n";
        }
    	return 0;
    } 
    
