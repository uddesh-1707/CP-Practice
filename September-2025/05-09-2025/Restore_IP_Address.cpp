// 05/09/2025
// https://leetcode.com/problems/restore-ip-addresses/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> ans;
    bool is_valid(string s) {
        int value_int = stoi(s);
        string value_string = to_string(value_int);
        if (s == value_string && value_int <= 255)
            return true;
        return false;
    }
    void helper(int idx, int part, string& s, string current) {
        if (idx == s.size() && part == 4) {
            // to remove last . from 4th part of address
            current.pop_back();
            ans.push_back(current);
        }
        // check max two indexes from current id\ // not 0 idx , size must be
        // between 3 not exceeding 255
        for (int i = 1; i <= 3; i++) {
            if (idx + i <= s.size() && is_valid(s.substr(idx, i))) {
                helper(idx + i, part + 1, s, current + s.substr(idx, i) + ".");
            }
        }
    }
    vector<string> restoreIpAddresses(string s) {
        helper(0, 0, s, "");
        return ans;
    }
};
