#include <bits/stdc++.h>
using namespace std ;

void display(vector<vector<int>>& mat , int n) {
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            cout << mat[i][j] << ' ' ;
        }
        cout << endl ;
    }
}

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n ;
    cin >> n ;

    vector<vector<int>> A(n , vector<int>(n)) ;
    vector<vector<int>> B(n , vector<int>(n)) ;
    vector<vector<int>> C(n , vector<int>(n , 0)) ;

    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            cin >> A[i][j] ;
        }
    }

    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            cin >> B[i][j] ;
        }
    }

    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            for(int k = 0 ; k < n ; k++) {
                C[i][j] += A[i][k] * B[k][j] ;
            }
        }
    }

    display(C , n) ;

    return 0 ;
}