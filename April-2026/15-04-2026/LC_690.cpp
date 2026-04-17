// 15/04/2026
// https://leetcode.com/problems/employee-importance/


// Definition for Employee.

#include <bits/stdc++.h>
using namespace std;
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};


class Solution
{
public:
    map<int, vector<int>> adj;
    map<int, int> imp;
    int sum;
    void dfs(int u)
    {
        sum += imp[u];
        for (int v : adj[u])
        {
            dfs(v);
        }
    }

    int getImportance(vector<Employee *> e, int id)
    {
        int n = e.size();

        for (int i = 0; i < n; i++)
        {
            imp[e[i]->id] = e[i]->importance;

            for (auto it : e[i]->subordinates)
            {
                adj[e[i]->id].push_back(it);
            }
        }
        sum = 0;
        dfs(id);
        return sum;
    }
};