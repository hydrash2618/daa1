#include <bits/stdc++.h>
using namespace std ;

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n , m ;
    cin >> n >> m ;
    vector<pair<int , int>> adj[n + 1] ;
    for(int i = 0 ; i < m ; i++) {
        int u , v , wt ;
        cin >> u >> v >> wt ;

        adj[u].push_back({v , wt}) ;
        adj[v].push_back({u , wt}) ;
    }
    int src ; cin >> src ;

    priority_queue<pair<int , int> , vector<pair<int , int>> , greater<pair<int , int>>> pq ;
    vector<int> dist(n + 1 , INT_MAX) ;
    dist[src] = 0 ;
    pq.push({0 , src}) ;

    while(!pq.empty()) {
        int dis = pq.top().first ;
        int node = pq.top().second ;
        pq.pop() ;

        for(auto it : adj[node]) {
            int adjNode = it.first ;
            int edgeWt = it.second ;

            if(dis + edgeWt < dist[adjNode]) {
                dist[adjNode] = dis + edgeWt ;
                pq.push({dist[adjNode] , adjNode}) ;
            }
        }
    }

    for(int i = 1 ; i <= n ; i++) {
        cout << dist[i] << ' ' ;
    }
    return 0 ;
}