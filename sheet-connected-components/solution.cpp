#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long long countComponents(long long n, vector<vector<long long>> edges) {
    vector<vector<ll>> adj(n);
    ll x = edges.size();
    for(ll i=0;i<x;i++){
        ll u = edges[i][0];
        ll v = edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<ll> vis(n,0);
    auto bfs = [&](int node){
        queue<ll> q;
        q.push(node);
        vis[node] = 1;
        while(!q.empty()){
            ll u = q.front();
            q.pop();
            for(auto val:adj[u]){
                if(!vis[val]){
                    vis[val] = 1;
                    q.push(val);
                }
            }
        }
    };
    ll cnt = 0;
    for(ll i=0; i<n; i++){
        if(!vis[i]){
            cnt++;
            bfs(i);
        }
    }
    return cnt;
}

int main() {
    cout << countComponents(5, vector<vector<long long>>{vector<long long>{0, 1}, vector<long long>{1, 2}, vector<long long>{3, 4}}) << endl;
    return 0;
}
