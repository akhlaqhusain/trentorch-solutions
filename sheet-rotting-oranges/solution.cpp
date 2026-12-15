#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long long orangesRotting(vector<vector<long long>> grid) {
    if(grid.empty()){
        return 0;
    }
    ll n = grid.size();
    ll m = grid[0].size();
    queue<pair<pair<ll,ll>,ll>> q;
    vector<vector<ll>> vis(n, vector<ll>(m,0));
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            if(grid[i][j]==2){
                q.push({{i,j},0});
                vis[i][j] = 1;
            }
        }
    }
    ll dx[4] = {0, +1, -1, 0};
    ll dy[4] = {-1, 0, 0, +1};
    ll ans = 0;
    while(!q.empty()){
        ll r = q.front().first.first;
        ll c = q.front().first.second;
        ll t = q.front().second;
        ans = max(t, ans);
        q.pop();
        for(ll i=0;i<4;i++){
            ll nrow = r + dx[i];
            ll ncol = c + dy[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && grid[nrow][ncol]==1){
                vis[nrow][ncol] = 1;
                q.push({{nrow,ncol},t+1});
            }
        }
    }
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            if(grid[i][j]==1 && !vis[i][j]){
                return -1;
            }
        }
    }
    return ans;
}

int main() {
    cout << orangesRotting(vector<vector<long long>>{vector<long long>{2, 1, 1}, vector<long long>{1, 1, 0}, vector<long long>{0, 1, 1}}) << endl;
    return 0;
}
