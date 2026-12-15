/*
 * Problem: Find All Groups of Farmland
 * Problem ID: 2103
 * Difficulty: Medium
 * Language: C++
 * Runtime: 182 ms
 * Memory: 154.3 MB
 * Synced From: LeetCode
 * Date: 2026-12-15
 */

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<int> dr = {1,-1,0,0};
        vector<int> dc = {0,0,-1,1};
        vector<vector<int>> vis(n,vector<int>(m,0));
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j] == 0 || vis[i][j] == 1) continue;
                vector<int> temp;
                queue<pair<int,int>> q;
                q.push({i,j});
                vis[i][j] = 1;
                temp.push_back(i);
                temp.push_back(j);
                pair<int,int> p = {i,j};
                while(!q.empty()){
                    int row = q.front().first;
                    int col = q.front().second;
                    if(row > p.first || col > p.second) p = {row,col};
                    q.pop();
                    for(int k=0;k<4;k++){
                        int adjrow = row + dr[k];
                        int adjcol = col + dc[k];
                        if(adjrow >= 0 && adjrow < n && adjcol >= 0 && adjcol < m && land[adjrow][adjcol] == 1 && vis[adjrow][adjcol] == 0){
                            vis[adjrow][adjcol] = 1;
                            q.push({adjrow,adjcol});
                        }
                    }
                }
                temp.push_back(p.first);
                temp.push_back(p.second);
                ans.push_back(temp);
            }
        }
        return ans;
    }
};