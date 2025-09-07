// 10/04/2025
// https://atcoder.jp/contests/abc300/tasks/abc300_a

#include <bits/stdc++.h>
using namespace std;
# define int long long 

int32_t main(){
	int n ,  a , b;
	cin >> n >> a >> b;
    vector<int> v(n);
    for(int i = 0;i<n;i++) cin >> v[i];
    int indx = 0;
    for(int i = 0;i<n;i++){
        if(a + b == v[i]) {
            indx = i;
        }
    }
    cout << indx + 1<< "\n";
    return 0;
}	
	
 
