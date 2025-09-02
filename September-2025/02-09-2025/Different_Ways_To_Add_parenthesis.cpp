// 02/09/2025
// https://leetcode.com/problems/different-ways-to-add-parentheses/description/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // divide into left part and right part

    vector<int> helper(int start, int end, string exp) {
        int len = end - start + 1;
        // base condition i.e it is just a number so return it
        // but have to convert it also
        if (len <= 2)
            return {stoi(exp.substr(start, len))};

        vector<int> allvalues;
        for (int i = start; i <= end; i++) {
            if (exp[i] == '*' || exp[i] == '-' || exp[i] == '+') {
                vector<int> lefts = helper(start, i - 1, exp);
                vector<int> rights = helper(i + 1, end, exp);

                for (auto& x : lefts) {
                    for (auto& y : rights) {
                        if (exp[i] == '+')
                            allvalues.push_back(x + y);
                        if (exp[i] == '-')
                            allvalues.push_back(x - y);
                        if (exp[i] == '*')
                            allvalues.push_back(x * y);
                    }
                }
            }
        }
        return allvalues;
    }
    vector<int> diffWaysToCompute(string expression) {
        return helper(0, expression.size() - 1, expression);
        
    }
};
