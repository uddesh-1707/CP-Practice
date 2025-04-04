// 04/04/2025
// https://codeforces.com/contest/1917/problem/B
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		int n ; cin >> n;
        string s; cin >> s;
        int ans = 0; int freq[26]{};
        for(int i = 0;i<n;i++){
            if(!freq[s[i] - 'a']){
                freq[s[i] - 'a'] = 1;
                ans += (n-i);       // n-1-i+1  -> n-i
            }
        }
        cout<<ans<<"\n";
		
	}
	return 0;
}
// int32_t main(){
// 	int t;
// 	cin >> t;
// 	while(t--){
// 		int n ; cin >> n;
//         string s; cin >> s;
//         map<char,int> m; int ans = 0;
//         for(int i = 0;i<n;i++){
//             if(m.find(s[i])==m.end()){
//                 m[s[i]] = i; // first occurence 
//             }
//         }
//         for(auto i :m){
//             ans += (n - i.second);
//         }
//         cout<<ans<<"\n";
		
// 	}
// 	return 0;
// }
// do we need actually second operation ???
// observation if i tried to keep fix first occurence of  element 
// then strings made in second , third... occurences will already present in 
// strings obtain in first occurence 
// so we just need to see with first occurence how many strings we can make 
// ababc   first a -> a , ab , aba , abab , ababc
// 12345   second a -> a , ab , abc 
// hence proved now to calculate we 
// answer is inclusive current position and remaining characters after that 
