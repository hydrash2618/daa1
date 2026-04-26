#include <bits/stdc++.h>
using namespace std ;

int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;

    string text , pattern ;
    cin >> text >> pattern ;

    int d = 256 ;
    int q = 101 ;

    int n = text.size() ;
    int m = pattern.size() ;

    int h = 1 ;
    for(int i = 0 ; i < m - 1 ; i++) {
        h = (h * d) % q ;
    }

    int p = 0 ;
    int t = 0 ;

    for(int i = 0 ; i < m ; i++) {
        p = (d * p + pattern[i]) % q ;
        t = (d * t + text[i]) % q ;
    }
    for(int i = 0 ; i <= n - m ; i++) {
        if(p == t) {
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
        if(i < n - m) {
            t = (d * (t - text[i] * h) + text[i + m]) % q ;

            if(t < 0) {
                t = t + q ;
            }
        }
    }
    return 0 ;
}