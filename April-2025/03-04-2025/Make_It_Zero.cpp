// 02/04/2025
// https://codeforces.com/problemset/problem/1869/A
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
        for(int i = 0;i<n;i++){
            cin >> v[i];
        }
        if(n%2==0){
            cout<<2<<"\n";
            cout<<1<<" "<<n<<"\n";
            cout<<1<<" "<<n<<"\n";
        } else {
            cout<<4<<"\n";
            cout<<1<<" "<<n-1<<"\n";
            cout<<1<<" "<<n-1<<"\n";
            cout<<n-1<<" "<<n<<"\n";
            cout<<n-1<<" "<<n<<"\n";
        }
    }
	return 0;
} 
// we know xor of number with itself is zero and that's the catch
// first we calculate xor of all elements lets say it is x 
// then all values in array willget replaced by x 
// as all elements are same then it will get zero 
// n-> even 2 times 1 to n
// n-> odd 2 times 1 to n-1 and then 2 times n-1 to n 
