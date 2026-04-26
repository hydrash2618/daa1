#include <bits/stdc++.h>
using namespace std ;
int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;
    int n ;
    cin >> n ;
    vector<vector<int>> dist(n , vector<int>(n)) ;
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            cin >> dist[i][j] ;

            if(dist[i][j] == -1) {
                dist[i][j] = 1e9 ;
            }

            if(i == j) {
                dist[i][j] = 0 ;
            }
        }
    }
    for(int via = 0 ; via < n ; via++) {
        for(int i = 0 ; i < n ; i++) {
            for(int j = 0 ; j < n ; j++) {
                dist[i][j] = min(dist[i][j] , dist[i][via] + dist[via][j]) ;
            }
        }
    }
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            if(dist[i][j] == 1e9) cout << -1 << ' ' ;
            else cout << dist[i][j] << ' ' ;
        }
        cout << endl ;
    }
    return 0 ;
}