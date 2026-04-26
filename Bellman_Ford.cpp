#include <bits/stdc++.h>
using namespace std ;

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n , m ;
    cin >> n >> m ;
    vector<vector<int>> edges ;
    for(int i = 0 ; i < m ; i++) {
        int u , v , wt ;
        cin >> u >> v >> wt ;
        edges.push_back({u , v , wt}) ;
    }

    int src ; cin >> src ;
    vector<int> dist(n + 1 , 1e9) ;
    dist[src] = 0 ;

    for(int i = 1 ; i <= n - 1 ; i++) {
        for(auto it : edges) {
            int u = it[0] ;
            int v = it[1] ;
            int wt = it[2] ;

            if(dist[u] != 1e9 && dist[u] + wt < dist[v]) {
                dist[v] = dist[u] + wt ;
            }
        }
    }

    for(auto it : edges) {
        int u = it[0] ;
        int v = it[1] ;
        int wt = it[2] ;

        if(dist[u] != 1e9 && dist[u] + wt < dist[v]) {
            cout << "Negative Cycle Present" << endl ;
            return 0 ;
        }
    }

    for(int i = 1 ; i <= n ; i++) {
        cout << dist[i] << ' ' ;
    }
    return 0 ;
}