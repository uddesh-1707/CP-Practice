// 01/09/2025
// https://leetcode.com/problems/palindrome-partitioning/description/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool is_valid(string &s , int low , int high){
        for(int i = low ; i <= high ; i++){
            if(s[i] != s[high - (i - low)]){
                return false;
            }
        }
        return true;
    }
    vector<vector<string>> ans;
    vector<string> current;
    void helper(string &s , int idx , int n, vector<string> &pal){
        if(idx == n) {
            ans.push_back(pal);
            return;
        }
        string temp = "";
        for(int i = idx ; i < n ; i++){
            temp += s[i];
            if(is_valid(s,idx,i)){
                pal.push_back(temp);
                helper(s,i+1,n,pal);
                pal.pop_back();
            }
        }

    }
    vector<vector<string>> partition(string s) {
        int n = s.length();
        helper(s,0,n,current);
        return ans;

    }
};
