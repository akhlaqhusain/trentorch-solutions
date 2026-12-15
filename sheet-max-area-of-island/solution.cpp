#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long long maxIslandArea(vector<vector<long long>> grid) {
    ll n = grid.size();
    ll m = grid[0].size();
    vector<vector<ll>> vis(n, vector<ll>(m,0));
    int dx[4] = {-1, 0, 0, +1};
    int dy[4] = {0, +1, -1, 0};
    auto bfs = [&](int a,int b,int c){
        queue<pair<ll,ll>> q;
        q.push({a,b});
        vis[a][b] = c;
        while(!q.empty()){
            int f = q.front().first;
            int s = q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int x = f + dx[i];
                int y = s + dy[i];
                if(x>=0 && x<n && y>=0 && y<m && grid[x][y] && !vis[x][y]){
                    vis[x][y] = c;
                    q.push({x,y});
                }
            }
        }
    };
    int c = 1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j] && !vis[i][j]){
                bfs(i,j,c);
                c++;
            }
        }
    }
    vector<ll> freq(100000,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(vis[i][j]){
                freq[vis[i][j]]++;
            }
        }
    }
    int mx = *max_element(freq.begin(),freq.end());
    return mx;
}

int main() {
    cout << maxIslandArea(vector<vector<long long>>{vector<long long>{1, 1, 0}, vector<long long>{0, 1, 0}, vector<long long>{0, 0, 1}}) << endl;
    return 0;
}
