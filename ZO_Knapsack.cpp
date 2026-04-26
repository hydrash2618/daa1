#include <bits/stdc++.h>
using namespace std ;
int knapsack(int W , vector<int>& val , vector<int>& wt , int n) {
    vector<vector<int>> dp(n + 1 , vector<int>(W + 1 , 0)) ;

    for(int i = 1 ; i <= n ; i++) {
        for(int w = 1 ; w <= W ; w++) {
            if(wt[i - 1] <= w) {
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]] , dp[i - 1][w]) ;
            }
            else {
                dp[i][w] = dp[i - 1][w] ;
            }
        }
    }
    return dp[n][W] ;
}
int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n , W ;
    cin >> n >> W ;
    vector<int> val(n) ;
    vector<int> wt(n) ;

    for(int i = 0 ; i < n ; i++) {
        cin >> val[i] >> wt[i] ;
    }
    cout << knapsack(W , val , wt , n) << endl ;
    return 0 ;
}