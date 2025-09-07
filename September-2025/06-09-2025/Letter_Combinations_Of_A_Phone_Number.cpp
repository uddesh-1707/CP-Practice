// 06/09/2025
// https://leetcode.com/problems/letter-combinations-of-a-phone-number/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> ans;
    // o and 1 are not mapped to any character
    vector<string> letter = {"",    "",    "abc",  "def", "ghi",
                             "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void helper(int idx, string& digits, string temp) {
        if (idx == digits.size()) {
            ans.push_back(temp);
            return;
        }
        for (auto& it : letter[digits[idx] - '0'] ) {
            helper(idx + 1, digits, temp + it);
        }
    }
    vector<string> letterCombinations(string digits) { 
        if(digits.size() == 0) return {};
        helper(0, digits, "");
        return ans; }
};
