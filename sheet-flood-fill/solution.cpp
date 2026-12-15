#include <bits/stdc++.h>
using namespace std;

template <class T>
ostream& operator<<(ostream& os, const vector<T>& v) {
    os << "[";
    for (size_t i = 0; i < v.size(); i++) os << (i ? ", " : "") << v[i];
    return os << "]";
}

vector<vector<long long>> floodFill(vector<vector<long long>> image, long long sr, long long sc, long long color) {
    int n = image.size();
    int m = image[0].size();
    vector<vector<long long>> vis(n, vector<long long>(m, 0));
    int iniColor = image[sr][sc];
    queue<pair<int,int>> q;
    q.push({sr,sc});
    vis[sr][sc] = 1;
    image[sr][sc] = color;
    int dx[4] = {-1, 0, 0, +1};
    int dy[4] = {0, -1, +1, 0};
    while(!q.empty()){
        int f = q.front().first;
        int s = q.front().second;
        q.pop();
        for(int i=0;i<4;i++){
            int x = f + dx[i];
            int y = s + dy[i];
            if(x>=0 && x<n && y>=0 && y<m && !vis[x][y] && image[x][y]==iniColor){
                q.push({x,y});
                vis[x][y] = 1;
                image[x][y] = color;
            }
        }
    }
    return image;
}

int main() {
    cout << floodFill(vector<vector<long long>>{vector<long long>{1, 1, 1}, vector<long long>{1, 1, 0}, vector<long long>{1, 0, 1}}, 1, 1, 2) << endl;
    return 0;
}
