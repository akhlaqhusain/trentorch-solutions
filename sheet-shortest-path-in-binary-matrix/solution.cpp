#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<ll,ll>;

long long shortestPathBinaryMatrix(vector<vector<long long>> grid) {
    if(grid.empty())return -1;
    if(grid[0][0])return -1;
    ll n = grid.size();
    ll m = grid[0].size();
    vector<vector<ll>> vis(n, vector<ll>(m,0));
    queue<pii> q;
    q.push({0,0});
    vis[0][0] = 1;
    int dx[8] = {-1, +1, 0, 0, -1, +1, -1, +1};
    int dy[8] = {0, 0, +1, -1, -1, +1, +1, -1};
    while(!q.empty()){
        int f = q.front().first;
        int s = q.front().second;
        q.pop();
        for(int i=0;i<8;i++){
            int x = f + dx[i];
            int y = s + dy[i];
            if(x>=0 && x<n && y>=0 && y<m && !grid[x][y] && !vis[x][y]){
                vis[x][y] = 1 + vis[f][s];
                q.push({x,y});
            }
        }
    }
    if(vis[n-1][m-1]){
        return vis[n-1][m-1];
    }
    return -1;
}

int main() {
    cout << shortestPathBinaryMatrix(vector<vector<long long>>{vector<long long>{0, 0, 0}, vector<long long>{1, 1, 0}, vector<long long>{1, 1, 0}}) << endl;
    return 0;
}
