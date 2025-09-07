// 07/04/2025
// https://atcoder.jp/contests/arc087/tasks/arc087_a
#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int n;
    cin >> n;
    vector<int> v(n); 
    map<int,int> m;

    for(int i = 0;i<n;i++) {
        cin >> v[i];
        m[v[i]]++;
    }
    int ans = 0;
    for(auto it : m){
        // it.first is number and it.second is frequency
        if(it.second >= it.first){
            ans += it.first;
        }
    }
    // ans is which we can keep ans n - ans will be which we can remove 
    cout<< n - ans <<"\n";
	return 0;
} 
