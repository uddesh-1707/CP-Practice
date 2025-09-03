// 03/09/2025
// https://leetcode.com/problems/generate-parentheses/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<string> ans;
    void helper(int idx , int openbracket , string s , int n){
        if(idx == n){
            if(openbracket == 0){
                ans.push_back(s);
            }
            return;
        }
        helper(idx+1,openbracket+1,s+"(",n);
        if(openbracket > 0){
            helper(idx+1,openbracket-1,s+")",n);
        }

    }
    vector<string> generateParenthesis(int n) {
        helper(0,0,"",2*n);
        return ans;
        
    }
    /* idea 1) if ) must be matched with it 
     previous (
        ides 2) number of ( = number of )
        idea 3) openbracket is number of unmatched
        ( , so to add ) opebracket must be greater than zero
    */ 

};
