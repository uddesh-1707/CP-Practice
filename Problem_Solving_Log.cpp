//  01/04/2025
// https://codeforces.com/contest/1914/problem/A
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
        int n; string s;
        cin >> n;
        cin >> s;
        int a[26]{}; 
        for(int i = 0;i<n;i++){
            a[s[i]-'A']++;
        }
        int count = 0;
        for(int i = 0;i<26;i++){
            if(a[i]>i){
                count++;
            }
        }
        cout<<count<<"\n";	
	}
	return 0;
} 
// each character must the number of times so that it can be solved 
// A requires 1 min ...... Z requires 26 min 
// then A must appear 1 times ....... Z must appear 26 times 
// to give contribution in count 