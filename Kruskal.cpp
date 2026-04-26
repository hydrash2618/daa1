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

    priority_queue<pair<int , int> , vector<pair<int , int>> , greater<pair<int , int>>> pq ;
    vector<int> vis(n + 1 , 0) ;
    pq.push({0 , 1}) ;
    int sum = 0 ;
    while(!pq.empty()) {
        int wt = pq.top().first ;
        int node = pq.top().second ;
        pq.pop() ;

        if(vis[node]) continue ;

        vis[node] = 1 ;
        sum += wt ;

        for(auto it : adj[node]) {
            int adjNode = it.first ;
            int edgeWt = it.second ;

            if(!vis[adjNode]) {
                pq.push({edgeWt , adjNode}) ;
            }
        }
    }

    cout << sum << endl ;

    return 0 ;
}