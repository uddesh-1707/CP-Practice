// 18/04/2025
// https://codeforces.com/problemset/problem/1593/B
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int t;
	cin >> t;
	while(t--){
		string  s;
        cin >> s;
        int n = s.length();
        int val = INT_MAX;
        for(int i = 0 ; i < n ; i++ ){
             if(s[i] == '0'){ // 00 or 50
                for ( int j = i-1 ; j >= 0 ; j--){
                    if(s[j] == '0' || s[j] == '5'){
                        val = min(val , (i - j - 1 + n - i - 1));
                    }
                }
             }
            if(s[i] == '5'){ // 00 or 50
                for ( int j = i-1 ; j >= 0 ; j--){
                    if(s[j] == '2' || s[j] == '7'){
                        val = min(val , (i - j - 1 + n - i - 1));
                    }
            }
        }
	}	
    cout << val << "\n";
	
} 
return 0;
}
// for this we can consider input directly as string 
// i - j - 1 characers between i and j in this i and j are excluded 
// n - i - 1 characters after i till last 
