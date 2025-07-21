// 21/07/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/N
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define ivv(name, n, m)                      \
    vector<vector<int>> vv(n, vector<int>(m)); \
    f(i, 0, n) {                             \
        f(j, 0, m) {                         \
            cin >> vv[i][j];                \
        }                                   \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void  rutu(int row , int column, int R , int C,vector<vector<int>> &a,
      vector<vector<int>> &b) {
        if(row >= R ){
            return;
        }
        // Print the sum of the current element
        cout <<  a[row][column] + b[row][column];
         // If it's the last column, print a newline
        // Move to the next row, starting from the first column
        if(column == C-1){
            cout << '\n';
            rutu(row+1,0,R,C,a,b);
        } 
       // If not the last column, print a space
       // Move to the next column in the same row
        else {
        cout << ' ';
        rutu(row,column+1,R,C,a,b); 
        }  
}

int32_t main() {
    int R,C ;
    cin >> R >> C;
    vector<vector<int>> a(R,vector<int> (C)), b(R,vector<int> (C));
    f(i,0,R){
        f(j,0,C){
            cin >> a[i][j];
        }
    }
    f(i,0,R){
        f(j,0,C){
            cin >> b[i][j];
        }
    }
    //while (t--) {
     rutu(0,0,R,C,a,b) ;
    //}
    return 0;
}
