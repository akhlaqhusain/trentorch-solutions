#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long long numIslands(vector<vector<long long>> grid) {
    // TODO: write your solution here
    ll cnt = 0;
    ll n = grid.size();
    ll m = grid[0].size();
    int dx[4] = {+1, -1, 0, 0};
    int dy[4] = {0, 0, -1, +1};
    vector<vector<ll>> vis(n,vector<ll>(m,0));
    auto bfs = [&](int a,int b){
        queue<pair<ll,ll>> q;
        q.push({a,b});
        vis[a][b] = 1;
        while(!q.empty()){
            int f = q.front().first;
            int s = q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int x = f + dx[i];
                int y = s + dy[i];
                if(x>=0 && x<n && y>=0 && y<m && !vis[x][y] && grid[x][y]){
                    q.push({x,y});
                    vis[x][y] = 1;
                }
            }
        }
    };
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j] && !vis[i][j]){
                cnt++;
                bfs(i,j);
            }
        }
    }
    return cnt;
}

int main() {
    cout << numIslands(vector<vector<long long>>{vector<long long>{1, 1, 0}, vector<long long>{0, 1, 0}, vector<long long>{0, 0, 1}}) << endl;
    return 0;
}
