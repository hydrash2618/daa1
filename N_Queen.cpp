#include <bits/stdc++.h>
using namespace std ;

bool isSafe(int row , int col , vector<string>& board , int n) {
    int x = row ;
    int y = col ;

    while(y >= 0) {
        if(board[x][y] == 'Q') return false ;
        y-- ;
    }
    x = row ;
    y = col ;
    while(x >= 0 && y >= 0) {
        if(board[x][y] == 'Q') return false ;
        x-- ;
        y-- ;
    }

    x = row ;
    y = col ;

    while(x < n && y >= 0) {
        if(board[x][y] == 'Q') return false ;
        x++ ;
        y-- ;
    }
    return true ;
}

bool solve(int col , vector<string>& board , int n) {
    if(col == n) {
        for(int i = 0 ; i < n ; i++) {
            cout << board[i] << endl ;
        }
        return true ;
    }

    for(int row = 0 ; row < n ; row++) {
        if(isSafe(row , col , board , n)) {
            board[row][col] = 'Q' ;

            if(solve(col + 1 , board , n)) return true ;

            board[row][col] = '.' ;
        }
    }
    return false ;
}

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    int n ;
    cin >> n ;
    vector<string> board(n , string(n , '.')) ;
    solve(0 , board , n) ;
    return 0 ;
}