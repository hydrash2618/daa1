#include <bits/stdc++.h>
using namespace std ;

int matrixChain(vector<int>& arr , int n) {
    vector<vector<int>> dp(n , vector<int>(n , 0)) ;
    
    for(int len = 2 ; len < n ; len++) {
        for(int i = 1 ; i < n - len + 1 ; i++) {
            int j = i + len - 1 ;
            dp[i][j] = INT_MAX ;

            for(int k = i ; k < j ; k++) {
                int steps = dp[i][k] + dp[k + 1][j] + arr[i - 1] * arr[k] * arr[j] ;
                dp[i][j] = min(dp[i][j] , steps) ;
            }
        }
    }
    return dp[1][n - 1] ;
}

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n ; cin >> n ;
    vector<int> arr(n) ;
    for(int i = 0 ; i < n ; i++) cin >> arr[i] ;
    cout << matrixChain(arr , n) << endl ;
    return 0 ;
}