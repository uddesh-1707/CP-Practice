// 07/04/2025
// https://atcoder.jp/contests/abc164/tasks/abc164_c

#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int n;
    cin >> n;
    set <string> s1;
    for(int i = 0;i<n;i++){
        string s;
        cin >> s;
        s1.insert(s);
    }
    cout<<s1.size()<<"\n";
	return 0;
} 
