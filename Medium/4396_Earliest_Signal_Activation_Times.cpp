/*
 * Problem: Earliest Signal Activation Times
 * Problem ID: 4396
 * Difficulty: Medium
 * Language: C++
 * Runtime: 417 ms
 * Memory: 418.5 MB
 * Synced From: LeetCode
 * Date: 2026-12-30
 */

class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& requiredSignals) {
        vector<vector<pair<long long,long long>>> adj(n);
        for(auto &edge : edges){
            adj[edge[0]].push_back({edge[1],edge[2]});
        }
        vector<long long> ans(n,-1);
        vector<bool> vis(n,false);
        vector<multiset<long long>> v(n);
        set<pair<long long,long long>> s;
        s.insert({0,0});
        ans[0] = 0;
        v[0].insert(0);
        while(!s.empty()){
            long long dist = (*s.begin()).first;
            long long node = (*s.begin()).second;
            s.erase({dist,node});
            vis[node] = true;
            for(auto &child : adj[node]){
                if(vis[child.first]) continue;
                if(v[child.first].size() < requiredSignals[child.first]){
                    v[child.first].insert(dist+child.second);
                }
                else if((*v[child.first].rbegin()) > dist + child.second){
                    v[child.first].insert(dist + child.second);
                    v[child.first].erase(prev(v[child.first].end()));
                }
                else continue;
                if(v[child.first].size() == requiredSignals[child.first]){
                    if(ans[child.first] != -1){
                        s.erase({ans[child.first],child.first});
                    }
                    s.insert({(*v[child.first].rbegin()),child.first});
                    ans[child.first] = (*v[child.first].rbegin());
                }
            }
        }
        return ans;
    }
};