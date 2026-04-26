#include <bits/stdc++.h>
using namespace std ;

bool isSafe(int node , int col , vector<int> adj[] , vector<int>& color) {
    for(auto it : adj[node]) {
        if(color[it] == col) {
            return false ;
        }
    }
    return true ;
}

bool solve(int node , int n , int m , vector<int> adj[] , vector<int>& color) {
    if(node == n) return true ;

    for(int col = 1 ; col <= m ; col++) {
        if(isSafe(node , col , adj , color)) {
            color[node] = col ;

            if(solve(node + 1 , n , m , adj , color)) return true ;

            color[node] = 0 ;
        }
    }

    return false ;
}

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n , edges , m ;
    cin >> n >> edges >> m ;

    vector<int> adj[n] ;

    for(int i = 0 ; i < edges ; i++) {
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;
    }

    vector<int> color(n , 0) ;

    if(solve(0 , n , m , adj , color)) {
        cout << "Coloring Possible" << endl ;
    }
    else {
        cout << "Coloring Not Possible" << endl ;
    }

    return 0 ;
}