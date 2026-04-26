#include <bits/stdc++.h>
using namespace std ;

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    string text , pattern ;
    cin >> text >> pattern ;

    int n = text.size() ;
    int m = pattern.size() ;

    for(int i = 0 ; i <= n - m ; i++) {
        int j ;

        for(j = 0 ; j < m ; j++) {
            if(text[i + j] != pattern[j]) {
                break ;
            }
        }

        if(j == m) {
            cout << "Pattern found at index " << i << endl ;
        }
    }

    return 0 ;
}