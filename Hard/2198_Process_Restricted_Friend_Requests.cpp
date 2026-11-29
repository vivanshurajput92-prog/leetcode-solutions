/*
 * Problem: Process Restricted Friend Requests
 * Problem ID: 2198
 * Difficulty: Hard
 * Language: C++
 * Runtime: 96 ms
 * Memory: 26.1 MB
 * Synced From: LeetCode
 * Date: 2026-11-29
 */

#include <bits/stdc++.h>
using namespace std;

class dsu{
public:
    vector<int> parent, size;

    dsu(int n) {
        parent.resize(n);
        size.assign(n, 1);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findUPar(int node) {
        if (node == parent[node]) return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u, int v) {
        int pu = findUPar(u);
        int pv = findUPar(v);
        if (pu == pv) return;

        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        } else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        dsu ds(n);
        int m = requests.size();
        vector<bool> ans(m, true);

        for (int i=0;i<m;i++) {
            int u = requests[i][0];
            int v = requests[i][1];

            int ru = ds.findUPar(u);
            int rv = ds.findUPar(v);

            if (ru == rv) {
                ans[i] = true;
                continue;
            }

            bool allowed = true;
            for (auto& r : restrictions) {
                int rx = ds.findUPar(r[0]);
                int ry = ds.findUPar(r[1]);
                if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                    allowed = false;
                    break;
                }
            }

            if(allowed){
                ds.unionBySize(ru, rv);
                ans[i] = true;
            }
            else{
                ans[i] = false;
            }
        }

        return ans;
    }
};