// 08/08/2025
// https://codeforces.com/problemset/problem/1474/B


#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;


const int N = 1e6;
bool prime[N+1];
void rutu() {
    int n;
    cin >> n;
    // we want p*q
    int ans = 1;
    int p = n+1;
    for(int i = p ; i <= N ; i++){
        if(prime[i]){
            ans *= i;
            p = i;
            break;
        }
    }
    p += n;
    for(int i = p ; i <= N ; i++){
        if(prime[i]){
            ans *= i;
            break;
        }
    }
    cout << ans << '\n';
}

int32_t main() {

    // precompute
    for(int i = 0 ; i < N; i++){
        prime[i] = 1;
    }
    prime[0] = prime[1] = 0;
    for(int i = 2 ; i * i <= N ; i++){
        if(prime[i]){
            for(int j = i * i ; j <= N ; j+=i){
            prime[j] = 0;
            }
        }
    }

    int t = 1;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
// divisors for exactly to be 4
// 1 and n are there other two are p and q 
// such they are prime and p*q = n
// so by second conditio we see 
// 1) p >= d+1
// 2) q >= p+d
// 3) p*q >= q+d
