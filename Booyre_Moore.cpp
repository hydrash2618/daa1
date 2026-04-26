#include <bits/stdc++.h>
using namespace std ;
int main() {
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;
    string text , pattern ;
    cin >> text >> pattern ;
    int n = text.size() ;
    int m = pattern.size() ;
    vector<int> badChar(256 , -1) ;
    for(int i = 0 ; i < m ; i++) {
        badChar[pattern[i]] = i ;
    }
    int shift = 0 ;
    while(shift <= n - m) {
        int j = m - 1 ;
        while(j >= 0 && pattern[j] == text[shift + j]) {
            j-- ;
        }
        if(j < 0) {
            cout << "Pattern found at index " << shift << endl ;
            if(shift + m < n) {
                shift += m - badChar[text[shift + m]] ;
            }
            else {
                shift += 1 ;
            }
        }
        else {
            shift += max(1 , j - badChar[text[shift + j]]) ;
        }
    }
    return 0 ;
}