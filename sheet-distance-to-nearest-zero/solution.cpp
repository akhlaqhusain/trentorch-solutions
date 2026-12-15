#include <bits/stdc++.h>
using namespace std;

using ll = long long;

template <class T>
ostream& operator<<(ostream& os, const vector<T>& v) {
    os << "[";
    for (size_t i = 0; i < v.size(); i++) os << (i ? ", " : "") << v[i];
    return os << "]";
}

vector<vector<long long>> nearestZero(vector<vector<long long>> mat) {
    if(mat.empty()){
        return {};
    }
    int n = mat.size();
    int m = mat[0].size();
    vector<vector<ll>> dis(n, vector<ll>(m, 0));
    vector<vector<ll>> vis(n, vector<ll>(m, 0));
    queue<pair<int,int>> q;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!mat[i][j]){
                q.push({i,j});
                vis[i][j] = 1;
            }
        }
    }
    int dx[] = {-1, +1, 0, 0};
    int dy[] = {0, 0, +1, -1};
    while(!q.empty()){
        int r = q.front().first;
        int c = q.front().second;
        int d = dis[r][c];
        q.pop();
        for(int i=0;i<4;i++){
            int nrow = r + dx[i];
            int ncol = c + dy[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && mat[nrow][ncol]){
                vis[nrow][ncol] = 1;
                dis[nrow][ncol] = 1 + d;
                q.push({nrow,ncol});
            }
        }
    }
    return dis;
}

int main() {
    cout << nearestZero(vector<vector<long long>>{vector<long long>{0, 0, 0}, vector<long long>{0, 1, 0}, vector<long long>{1, 1, 1}}) << endl;
    return 0;
}
