// 18/01/2026
// https://leetcode.com/problems/sort-colors/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& a) {
        int n = a.size();
        int low = 0 , high = n - 1 , mid = 0;

        while(mid <= high){
            if(a[mid] == 0){
                swap(a[mid],a[low]);
                low++;
                mid++;
            } else if(a[mid] == 1){
                mid++;
            } else {
                swap(a[mid],a[high]);
                high--;
            }
        }        

    }
};